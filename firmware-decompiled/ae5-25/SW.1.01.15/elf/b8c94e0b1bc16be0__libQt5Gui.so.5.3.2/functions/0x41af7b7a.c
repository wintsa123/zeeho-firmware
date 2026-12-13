// 功能：QImageIOHandler：设置 Device。
// 名称：setDevice
// 地址：0x41af7b7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageIOHandler::setDevice(QIODevice*) */

void __thiscall QImageIOHandler::setDevice(QImageIOHandler *this,QIODevice *param_1)

{
  *(QIODevice **)(*(int *)(this + 4) + 4) = param_1;
  return;
}
