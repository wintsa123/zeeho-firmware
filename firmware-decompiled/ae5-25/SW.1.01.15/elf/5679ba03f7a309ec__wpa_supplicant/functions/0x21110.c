// 功能：功能未能确认；函数体调用了 FUN_000252ba。
// 名称：FUN_00021110
// 地址：0x21110
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00021110(int param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_000252ba((param_1 + 7U >> 3) + 8);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)(piVar1 + 2);
    piVar1[1] = param_1;
  }
  return;
}
