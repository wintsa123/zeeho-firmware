// 功能：功能未能确认；可见对 QMetaType::dtor 的调用。
// 名称：FUN_415a4534
// 地址：0x415a4534
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415a4534(int param_1)

{
  if (*(int *)(param_1 + 0x24) << 0x18 < 0) {
    QMetaType::dtor();
  }
  return param_1;
}
