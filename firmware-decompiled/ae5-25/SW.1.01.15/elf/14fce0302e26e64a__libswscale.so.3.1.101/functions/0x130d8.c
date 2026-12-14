// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012290、entry、FUN_00012fb4，操作全局量 LAB_000331bc_1、LAB_00033220_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000130d8
// 地址：0x130d8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined * FUN_000130d8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0x38);
  FUN_00012290(param_1,param_1 + 0x6d74,param_1 + 0x6d78,param_1 + 0x6d7c,param_1 + 0x6d80,
               param_1 + 0x6d84,param_1 + 0x6d88,param_1 + 0x6d8c);
  iVar5 = 0x45ee2;
  entry(param_1);
  if (*(int *)(param_1 + 0x48) == 8) {
    if (*(int *)(param_1 + 0x44) < 0xf) {
      *(undefined1 **)(param_1 + 0x6db4) = &LAB_000331bc_1;
      *(undefined1 **)(param_1 + 0x6db0) = &LAB_000331bc_1;
      if (*(int *)(param_1 + 0x914) << 0x1f < 0) {
        *(undefined4 *)(param_1 + 0x6da8) = *(undefined4 *)(iVar5 + 0x1322a);
        *(undefined4 *)(param_1 + 0x6dac) = *(undefined4 *)(iVar5 + 0x13266);
      }
    }
    else {
      *(undefined1 **)(param_1 + 0x6db4) = &LAB_00033220_1;
      *(undefined1 **)(param_1 + 0x6db0) = &LAB_00033220_1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x44) < 0xf) {
      uVar2 = 0x33549;
    }
    else {
      uVar2 = 0x33671;
    }
    *(undefined4 *)(param_1 + 0x6db4) = uVar2;
    *(undefined4 *)(param_1 + 0x6db0) = uVar2;
  }
  FUN_00012fb4(param_1);
  if ((((iVar4 != 8) && (iVar4 != 0x42)) && (1 < iVar4 - 0x1fU)) && (1 < iVar4 - 0x79U)) {
    iVar5 = *(int *)(param_1 + 0x34);
    uVar1 = (uint)(iVar5 != 8 && iVar5 != 0x42);
    if (iVar5 - 0x1fU < 2) {
      uVar1 = 0;
    }
    if ((uVar1 != 0) && (uVar3 = iVar5 - 0x79, 1 < uVar3)) {
      if (1 < iVar4 - 9U) {
        uVar3 = 0x6dc0;
        uVar1 = 1;
      }
      if (1 < iVar4 - 9U) {
        *(uint *)(param_1 + uVar3) = uVar1;
      }
    }
  }
  return &DAT_00033795;
}
