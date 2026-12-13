// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_41942cc8
// 地址：0x41942cc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41942cc8(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(0x1c,4,param_1,param_2);
  return;
}
