// 功能：实现 rdbuf：处理相关业务逻辑；调用 std::wios::rdbuf、clear，读写参数对象字段，返回处理结果。
// 名称：rdbuf
// 地址：0x41ceaf64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::rdbuf(std::wstreambuf*) */

undefined4 __thiscall std::wios::rdbuf(wios *this,wstreambuf *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0x7c);
  *(wstreambuf **)(this + 0x7c) = param_1;
  clear(this,0);
  return uVar1;
}
