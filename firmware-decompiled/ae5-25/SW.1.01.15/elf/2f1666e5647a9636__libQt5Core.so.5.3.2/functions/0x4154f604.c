// 功能：构造 QDataStream 对象。
// 名称：QDataStream
// 地址：0x4154f604
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::QDataStream(QIODevice*) */

void __thiscall QDataStream::QDataStream(QDataStream *this,QIODevice *param_1)

{
  *(undefined4 *)this = 0;
  *(QIODevice **)(this + 4) = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined2 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0xf;
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
