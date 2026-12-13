// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_0002ab56
// 地址：0x2ab56
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002ab56(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(0xc,4,param_1,param_2);
  return;
}
