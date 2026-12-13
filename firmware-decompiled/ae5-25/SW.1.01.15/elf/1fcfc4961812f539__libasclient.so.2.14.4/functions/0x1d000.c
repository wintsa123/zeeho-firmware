// 功能：通过过程链接表转发对 AudioAutoDump::write 的调用。
// 名称：write
// 地址：0x1d000
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioAutoDump::write(AudioAutoDump *this,uchar *param_1,uint param_2)

{
  write(this,param_1,param_2);
  return;
}
