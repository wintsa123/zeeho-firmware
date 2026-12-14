// 功能：实现 __safe_pbump：处理相关业务逻辑；调用 std::wstreambuf::__safe_pbump，读写参数对象字段，返回处理结果。
// 名称：__safe_pbump
// 地址：0x41d09124
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::__safe_pbump(int) */

void __thiscall std::wstreambuf::__safe_pbump(wstreambuf *this,int param_1)

{
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + param_1 * 4;
  return;
}
