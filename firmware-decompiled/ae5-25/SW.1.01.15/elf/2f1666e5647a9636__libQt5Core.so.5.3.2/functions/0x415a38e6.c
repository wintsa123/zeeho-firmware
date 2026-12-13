// 功能：功能未能确认；可见调用方 QMetaType::construct。
// 名称：FUN_415a38e6
// 地址：0x415a38e6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a38e6(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0;
    uVar2 = 0x80000000;
  }
  else {
    uVar1 = *param_2;
    uVar2 = param_2[1];
  }
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return;
}
