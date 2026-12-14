// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000943a8、FUN_0009385c、FUN_0009382a、FUN_00093804、FUN_00093870，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d08c
// 地址：0x3d08c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003d08c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 unaff_r6;

  if (0 < *(int *)(param_1 + 0x34)) {
    uVar2 = *(uint *)(param_1 + 0x50);
    *(uint *)(param_1 + 0x50) = ~uVar2;
    *(uint *)(param_1 + 0x54) =
         ~uVar2 ^ (*(uint *)(param_1 + 0x54) >> 0x1f | *(uint *)(param_1 + 0x54) << 1);
    if (1 < *(int *)(param_1 + 0x58)) {
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x28);
    }
    unaff_r6 = FUN_000943a8();
  }
  iVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x34);
  *(int *)(param_1 + 0x28) = iVar3;
  *(int *)(param_1 + 0x3c) = iVar3;
  *(int *)(param_1 + 0x40) = iVar3;
  if (*(int *)(param_1 + 0x58) == 1) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_0009385c(param_1,*(byte *)(param_1 + 6) + 0x425a6830);
  }
  if (0 < *(int *)(param_1 + 0x34)) {
    uVar1 = FUN_0009385c(param_1,0x31415926);
    uVar1 = FUN_0009382a(uVar1,0x5359);
    FUN_0009385c(uVar1,*(undefined4 *)(param_1 + 0x50));
    uVar1 = FUN_00093804();
    FUN_00093870(uVar1,0x18,unaff_r6);
    FUN_000936e6();
    FUN_0003c6dc();
  }
  if (param_2 == 0) {
    return;
  }
  uVar1 = FUN_0009385c(param_1,0x17724538);
  uVar1 = FUN_0009382a(uVar1,0x5090);
  iVar3 = FUN_0009385c(uVar1,*(undefined4 *)(param_1 + 0x54));
  while (0 < *(int *)(iVar3 + 0x48)) {
    puVar4 = *(undefined1 **)(iVar3 + 0x3c);
    *(undefined1 **)(iVar3 + 0x3c) = puVar4 + 1;
    *puVar4 = *(undefined1 *)(iVar3 + 0x47);
    *(int *)(iVar3 + 0x44) = *(int *)(iVar3 + 0x44) << 8;
    *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x48) + -8;
  }
  return;
}
