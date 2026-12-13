// 功能：QDataStream：设置 Device。
// 名称：setDevice
// 地址：0x4154f616
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::setDevice(QIODevice*) */

void __thiscall QDataStream::setDevice(QDataStream *this,QIODevice *param_1)

{
  if (this[8] != (QDataStream)0x0) {
    if (*(int **)(this + 4) != (int *)0x0) {
      (**(code **)(**(int **)(this + 4) + 0x10))();
    }
    this[8] = (QDataStream)0x0;
  }
  *(QIODevice **)(this + 4) = param_1;
  return;
}
