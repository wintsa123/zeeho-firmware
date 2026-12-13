// 功能：通过过程链接表转发对 std::range_error::range_error 的调用。
// 名称：range_error
// 地址：0x41c97160
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::range_error::range_error(range_error *this,char *param_1)

{
  range_error(this,param_1);
  return;
}
