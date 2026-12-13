// 功能：功能未能确认；可见对 clear 的调用。
// 名称：rdbuf
// 地址：0x41cea968
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::rdbuf(std::streambuf*) */

undefined4 __thiscall std::ios::rdbuf(ios *this,streambuf *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0x78);
  *(streambuf **)(this + 0x78) = param_1;
  clear(this,0);
  return uVar1;
}
