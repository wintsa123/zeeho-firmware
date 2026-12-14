// 功能：生成 socket cookie：若 sk 的 cookie 字段为 0，则在自旋锁保护下从全局单调计数器取值写入，并用比较交换循环保证并发下唯一。
// 名称：sock_gen_cookie
// 地址：0xc06390a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sock_gen_cookie(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;

  puVar7 = (uint *)(param_1 + 0x48);
  ExclusiveAccess(puVar7);
  uVar1 = *puVar7;
  iVar2 = *(int *)(param_1 + 0x4c);
  if (uVar1 != 0 || iVar2 != 0) {
    return;
  }
  do {
    HintPreloadData(0xc082e2d8);
    do {
      ExclusiveAccess(0xc082e2d8);
      uVar5 = DAT_c082e2d8 + 1;
      iVar6 = DAT_c082e2dc + (uint)(0xfffffffe < DAT_c082e2d8);
      bVar3 = (bool)hasExclusiveAccess(0xc082e2d8);
    } while (!bVar3);
    HintPreloadData(puVar7);
    DAT_c082e2d8 = uVar5;
    DAT_c082e2dc = iVar6;
    do {
      ExclusiveAccess(puVar7);
      bVar3 = false;
      if (*puVar7 == uVar1 && *(int *)(param_1 + 0x4c) == iVar2) {
        bVar4 = (bool)hasExclusiveAccess(puVar7);
        bVar3 = true;
        if (bVar4) {
          bVar3 = false;
          *puVar7 = uVar5;
          *(int *)(param_1 + 0x4c) = iVar6;
        }
      }
    } while (bVar3);
    ExclusiveAccess(puVar7);
  } while (*puVar7 == 0 && *(int *)(param_1 + 0x4c) == 0);
  return;
}
