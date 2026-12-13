// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_4197cba0
// 地址：0x4197cba0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197cba0(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(8,4,param_1,param_2);
  return;
}
