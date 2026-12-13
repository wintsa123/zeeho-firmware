// 功能：功能未能确认；可见调用方 QLocale::weekdays。
// 名称：FUN_4150209c
// 地址：0x4150209c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4150209c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*param_1);
  if (iVar1 == 0) {
    FUN_414fcf54(*param_1);
  }
  return param_1;
}
