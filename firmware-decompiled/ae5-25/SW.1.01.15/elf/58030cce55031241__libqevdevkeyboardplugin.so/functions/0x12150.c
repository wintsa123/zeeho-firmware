// 功能：通过过程链接表转发对 QDataStream::QDataStream 的调用。
// 名称：QDataStream
// 地址：0x12150
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void __thiscall QDataStream::QDataStream(QDataStream *this,QIODevice *param_1)

{
  QDataStream(this,param_1);
  return;
}
