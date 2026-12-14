// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41592e60、FUN_41592f06、FUN_41592ec0、memcpy、FUN_41592988，操作全局量 LAB_41592a5e、LAB_41592a4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_415929da
// 地址：0x415929da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415929da(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  size_t __n;
  int local_130;
  int iStack_12c;
  undefined1 auStack_128 [4];
  int local_124;
  undefined1 *local_120;
  undefined1 auStack_118 [256];

  iVar3 = *(int *)(param_1 + 0x18) + 1;
  *(int *)(param_1 + 0x18) = iVar3;
  if (iVar3 < 0x401) {
    iVar3 = FUN_41592e60(param_1,0xc);
    local_130 = param_1;
    iStack_12c = iVar3;
    FUN_41592f06(auStack_128,0);
    iVar1 = FUN_41592ec0(param_1);
    do {
      if (iVar1 != 0x22) {
LAB_41592a5e:
        if (iVar1 != 0x7d) {
          uVar5 = 1;
          goto LAB_41592a4c;
        }
        if (local_124 == 0) {
          iVar1 = iVar3;
        }
        else {
          __n = local_124 << 2;
          iVar1 = FUN_41592e60(param_1,__n);
          memcpy((void *)(*(int *)(param_1 + 0xc) + iVar1),local_120,__n);
        }
        iVar4 = *(int *)(param_1 + 0xc);
        iVar6 = *(int *)(param_1 + 0x14);
        iVar2 = iVar4 + iVar3;
        *(int *)(iVar2 + 8) = iVar1 - iVar3;
        uVar7 = 1;
        *(int *)(iVar4 + iVar3) = iVar6 - iVar3;
        *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 1;
        *(uint *)(iVar2 + 4) = local_124 << 1 | 1;
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
        goto LAB_41592a50;
      }
      iVar4 = *(int *)(param_1 + 0x14);
      iVar1 = FUN_41592988(param_1,iVar3);
      uVar7 = 0;
      if (iVar1 == 0) goto LAB_41592a50;
      FUN_41592594(&local_130,iVar4 - iVar3);
      iVar1 = FUN_41592ec0(param_1);
      if (iVar1 != 0x2c) goto LAB_41592a5e;
      iVar1 = FUN_41592ec0(param_1);
    } while (iVar1 != 0x7d);
    uVar5 = 0xb;
LAB_41592a4c:
    uVar7 = 0;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
LAB_41592a50:
    if (local_120 != auStack_118) {
      free(local_120);
    }
  }
  else {
    uVar7 = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0xc;
  }
  return uVar7;
}
