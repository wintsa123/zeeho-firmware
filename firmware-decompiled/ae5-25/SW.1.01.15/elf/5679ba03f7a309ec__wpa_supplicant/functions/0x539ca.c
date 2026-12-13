// 功能：功能未能确认；函数体调用了 FUN_000567f0、FUN_0005398c。
// 名称：FUN_000539ca
// 地址：0x539ca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000539ca(int *param_1)

{
  int iVar1;

  iVar1 = FUN_000567f0(*(undefined4 *)(*param_1 + 0x60));
  if (iVar1 == 0) {
    FUN_0005398c(param_1);
  }
  return iVar1;
}
