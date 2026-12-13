// 功能：功能未能确认；可见调用方 QMetaType::destroy。
// 名称：FUN_415a4dfc
// 地址：0x415a4dfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a4dfc(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_4156fcfc();
  operator_delete(param_1);
  return;
}
