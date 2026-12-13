// 功能：将调用转交给 QArrayData::allocate。
// 名称：FUN_414d6b54
// 地址：0x414d6b54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d6b54(undefined4 param_1,undefined4 param_2)

{
  QArrayData::allocate(0x18,8,param_1,param_2);
  return;
}
