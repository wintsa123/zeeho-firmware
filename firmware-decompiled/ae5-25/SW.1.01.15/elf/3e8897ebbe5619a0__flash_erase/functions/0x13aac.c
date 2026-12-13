// 功能：功能未能确认；函数体调用了 FUN_00013898、FUN_00013730。
// 名称：FUN_00013aac
// 地址：0x13aac
// 组件：flash_erase
// 反编译器：Ghidra 12.2

undefined4 FUN_00013aac(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_a8 [40];

  iVar1 = FUN_00013898(local_a8);
  if (iVar1 == 0) {
    param_1[1] = 0x7fffffff;
    while (iVar1 = FUN_00013730(local_a8), uVar2 = 0, iVar1 != 0) {
      *param_1 = *param_1 + 1;
      if (param_1[2] < local_a8[0]) {
        param_1[2] = local_a8[0];
      }
      if (local_a8[0] < param_1[1]) {
        param_1[1] = local_a8[0];
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
