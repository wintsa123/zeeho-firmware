// 功能：通过过程链接表转发对 std::ostream::put 的调用。
// 名称：put
// 地址：0xdfa4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::ostream::put(ostream *this,char param_1)

{
  put(this,param_1);
  return;
}
