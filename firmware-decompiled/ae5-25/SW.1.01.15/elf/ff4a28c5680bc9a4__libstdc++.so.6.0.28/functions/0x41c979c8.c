// 功能：通过过程链接表转发对 std::messages::messages 的调用。
// 名称：messages
// 地址：0x41c979c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::messages<wchar_t>::messages
          (messages<wchar_t> *this,__locale_struct *param_1,char *param_2,uint param_3)

{
  messages(this,param_1,param_2,param_3);
  return;
}
