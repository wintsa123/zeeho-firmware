// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_4192f3f2
// 地址：0x4192f3f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192f3f2(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(4,4,param_1,param_2);
  return;
}
