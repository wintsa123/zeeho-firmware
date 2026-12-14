// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_4206abc8，操作全局量 LAB_42059178、LAB_4205917c，根据条件分支处理，包含循环遍历。
// 名称：FUN_420590c0
// 地址：0x420590c0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420590c0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;

  uVar3 = *(int *)(param_1 + 0x260) + 1;
  *(uint *)(param_1 + 0x260) = uVar3;
  if ((uVar3 < *(uint *)(param_1 + 0x250)) || (*(char *)(param_1 + 0x294) == '\0')) {
    return;
  }
  *(undefined4 *)(param_1 + 0x260) = 0;
  memset(*(void **)(param_1 + 0x268),0,*(int *)(param_1 + 600) + 1);
  uVar3 = (uint)*(byte *)(param_1 + 0x295);
  do {
    uVar4 = uVar3 + 1 & 0xff;
    if (uVar4 == 1) {
      uVar1 = *(uint *)(param_1 + 0x248);
      if (uVar1 < 5) {
LAB_42059178:
        uVar4 = uVar3 + 2 & 0xff;
LAB_4205917c:
        if (7 < uVar4) {
          *(char *)(param_1 + 0x295) = (char)uVar4 + -1;
          return;
        }
        if (uVar4 == 7) break;
        uVar1 = *(uint *)(param_1 + 0x248);
      }
    }
    else if (uVar4 == 3) {
      uVar1 = *(uint *)(param_1 + 0x248);
      if (uVar1 < 3) goto LAB_42059178;
    }
    else {
      if (uVar4 != 5) goto LAB_4205917c;
      uVar1 = *(uint *)(param_1 + 0x248);
      if (uVar1 < 2) goto LAB_42059178;
    }
    uVar5 = (uint)(byte)(&DAT_4206c87c)[uVar4];
    uVar3 = ((uVar1 - 1) + uVar5) - (uint)(byte)(&DAT_4206c884)[uVar4];
    uVar2 = FUN_4206abc8(uVar3,uVar5);
    *(undefined4 *)(param_1 + 0x25c) = uVar2;
    if (*(int *)(param_1 + 0x1c4) << 0x1e < 0) break;
    uVar6 = (uint)(byte)(&DAT_4206c88c)[uVar4];
    uVar1 = (*(int *)(param_1 + 0x24c) + -1 + uVar6) - (uint)(byte)(&DAT_4206c894)[uVar4];
    uVar2 = FUN_4206abc8(uVar1,uVar6);
    bVar8 = uVar1 <= uVar6;
    bVar7 = uVar6 == uVar1;
    if (!bVar8 || bVar7) {
      bVar8 = uVar3 <= uVar5;
      bVar7 = uVar5 == uVar3;
    }
    *(undefined4 *)(param_1 + 0x250) = uVar2;
    uVar3 = uVar4;
  } while (bVar8 && !bVar7);
  *(char *)(param_1 + 0x295) = (char)uVar4;
  return;
}
