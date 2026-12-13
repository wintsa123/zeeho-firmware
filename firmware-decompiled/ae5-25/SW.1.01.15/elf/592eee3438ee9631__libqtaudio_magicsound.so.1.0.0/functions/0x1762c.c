// 功能：通过过程链接表转发对 QList::append 的调用。
// 名称：append
// 地址：0x1762c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QList<int>::append(QList<int> *this,int *param_1)

{
  append(this,param_1);
  return;
}
