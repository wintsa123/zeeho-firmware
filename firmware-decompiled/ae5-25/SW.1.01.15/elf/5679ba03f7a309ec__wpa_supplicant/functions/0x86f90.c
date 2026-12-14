// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00095f38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00086f90
// 地址：0x86f90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00086f90(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  uint uVar2;

  if (*(int *)(param_1 + 0xa74) != 0) {
    uVar2 = 0;
    while( true ) {
      param_3 = *(uint *)(*(int *)(param_1 + 0xa74) + 0x24);
      if (param_3 <= uVar2) break;
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      FUN_00095f38(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xa74) + 0x28) + iVar1));
      param_2 = extraout_r1;
    }
  }
  if (*(int *)(param_1 + 0xa84) == 0) {
    return;
  }
  FUN_00095f38(**(undefined4 **)(*(int *)(param_1 + 0xa84) + 0x28),param_2,param_3,param_4);
  return;
}
