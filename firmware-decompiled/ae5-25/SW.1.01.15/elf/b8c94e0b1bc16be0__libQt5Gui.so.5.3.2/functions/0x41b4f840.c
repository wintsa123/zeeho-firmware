// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_41b4f840
// 地址：0x41b4f840
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4f840(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(2,4,param_1,param_2);
  return;
}
