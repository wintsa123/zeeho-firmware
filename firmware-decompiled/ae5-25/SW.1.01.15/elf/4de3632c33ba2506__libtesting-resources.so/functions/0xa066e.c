// 功能：ExitedWithCode：执行函数调用运算。
// 名称：operator()
// 地址：0xa066e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::ExitedWithCode::TEMPNAMEPLACEHOLDERVALUE(int) const */

undefined4 __thiscall testing::ExitedWithCode::operator()(ExitedWithCode *this,int param_1)

{
  undefined4 uVar1;

  if (((param_1 & 0x7fU) == 0) && (((uint)param_1 >> 8 & 0xff) == *(uint *)this)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
