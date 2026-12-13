// 功能：将调用转交给 what，不传入参数。
// 名称：what
// 地址：0x41c9bae0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* what() const */

void std::bad_exception::what(void)

{
  what();
  return;
}
