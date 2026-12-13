// 功能：通过过程链接表转发对 AudioThread::setPriority 的调用。
// 名称：setPriority
// 地址：0x1d53c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall AudioThread::setPriority(AudioThread *this)

{
  setPriority(this);
  return;
}
