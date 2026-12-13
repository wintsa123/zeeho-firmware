// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：FUN_00076080
// 地址：0x76080
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00076080(int param_1,undefined4 param_2)

{
  size_t sVar1;

  FUN_000204c8(2,"WPS:  * Serial Number");
  FUN_00075f64(param_2,0x1042);
  if ((*(char **)(param_1 + 0x18) == (char *)0x0) ||
     (sVar1 = strlen(*(char **)(param_1 + 0x18)), sVar1 == 0)) {
    FUN_00075f92(param_2);
  }
  else {
    FUN_00075f64(param_2,sVar1 & 0xffff);
    FUN_00075f76(param_2,*(undefined4 *)(param_1 + 0x18),sVar1);
  }
  return 0;
}
