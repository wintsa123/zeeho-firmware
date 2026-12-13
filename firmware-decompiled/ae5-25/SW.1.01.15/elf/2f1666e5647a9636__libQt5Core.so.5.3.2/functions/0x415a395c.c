// 功能：功能未能确认；可见调用方 QMetaType::construct。
// 名称：FUN_415a395c
// 地址：0x415a395c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415a395c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    *param_1 = 0xbf800000;
    param_1[1] = 0xbf800000;
  }
  else {
    uVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar1;
  }
  return param_1;
}
