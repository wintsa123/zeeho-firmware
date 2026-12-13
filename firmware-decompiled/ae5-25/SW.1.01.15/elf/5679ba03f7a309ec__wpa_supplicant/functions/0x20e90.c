// 功能：功能未能确认；函数体调用了 FUN_000252ba。
// 名称：FUN_00020e90
// 地址：0x20e90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00020e90(int param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_000252ba(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    piVar1[2] = (int)(piVar1 + 4);
  }
  return;
}
