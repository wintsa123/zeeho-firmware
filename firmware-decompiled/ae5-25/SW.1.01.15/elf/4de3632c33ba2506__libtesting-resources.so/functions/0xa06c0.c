// 功能：KilledBySignal：执行函数调用运算。
// 名称：operator()
// 地址：0xa06c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::KilledBySignal::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall testing::KilledBySignal::operator()(KilledBySignal *this,int param_1)

{
  undefined4 uVar1;

  if (((char)(((byte)param_1 & 0x7f) + 1) >> 1 < '\x01') || ((param_1 & 0x7fU) != *(uint *)this)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
