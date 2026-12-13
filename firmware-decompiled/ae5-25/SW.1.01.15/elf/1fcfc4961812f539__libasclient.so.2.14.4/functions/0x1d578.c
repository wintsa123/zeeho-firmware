// 功能：通过过程链接表转发对 AudioThread::join 的调用。
// 名称：join
// 地址：0x1d578
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioThread::join(AudioThread *this)

{
  join(this);
  return;
}
