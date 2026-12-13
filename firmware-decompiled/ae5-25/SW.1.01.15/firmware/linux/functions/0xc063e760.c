// 功能：检查 loop_fn。
// 名称：check_loop_fn
// 地址：0xc063e760
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 check_loop_fn(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 8))();
  uVar2 = 0;
  if (iVar1 != 0) {
    if ((*(int *)(param_3 + 0x10) != iVar1) && (*(int *)(param_3 + 0x14) < 8)) {
      uVar2 = check_loop(iVar1,*(int *)(param_3 + 0x10),*(int *)(param_3 + 0x14) + 1);
      return uVar2;
    }
    uVar2 = 0xffffffd8;
  }
  return uVar2;
}
