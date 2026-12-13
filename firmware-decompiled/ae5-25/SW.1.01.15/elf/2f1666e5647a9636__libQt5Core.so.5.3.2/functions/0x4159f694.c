// 功能：功能未能确认；可见调用方 QMetaType::create。
// 名称：FUN_4159f694
// 地址：0x4159f694
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f694(undefined1 *param_1)

{
  undefined1 *puVar1;

  if (param_1 == (undefined1 *)0x0) {
    puVar1 = operator_new(1);
    *puVar1 = 0;
  }
  else {
    puVar1 = operator_new(1);
    *puVar1 = *param_1;
  }
  return;
}
