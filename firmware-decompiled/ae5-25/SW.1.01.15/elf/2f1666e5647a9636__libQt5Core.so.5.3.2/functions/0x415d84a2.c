// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_415d84a2
// 地址：0x415d84a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d84a2(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(0x28,4,param_1,param_2);
  return;
}
