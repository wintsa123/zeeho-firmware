// 功能：通过过程链接表转发对 std::__pad::_S_pad 的调用。
// 名称：_S_pad
// 地址：0x41c95aac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::__pad<char,std::char_traits<char>>::_S_pad
               (ios_base *param_1,char param_2,char *param_3,char *param_4,int param_5,int param_6)

{
  _S_pad(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
