// 功能：通过过程链接表转发对 std::istream::read 的调用。
// 名称：read
// 地址：0xe7a38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::istream::read(istream *this,char *param_1,int param_2)

{
  read(this,param_1,param_2);
  return;
}
