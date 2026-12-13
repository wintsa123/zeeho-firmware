// 功能：构造 QIODevicePrivate 对象。
// 名称：QIODevicePrivate
// 地址：0x415586ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevicePrivate::QIODevicePrivate() */

QIODevicePrivate * __thiscall QIODevicePrivate::QIODevicePrivate(QIODevicePrivate *this)

{
  QObjectPrivate::QObjectPrivate((QObjectPrivate *)this,0x50302);
  *(undefined ***)this = &PTR__QIODevicePrivate_41786fb8;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined1 **)(this + 0x44) = QArrayData::shared_null;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(QIODevicePrivate **)(this + 0x70) = this + 0x58;
  *(undefined4 *)(this + 0x54) = 0;
  *(QIODevicePrivate **)(this + 0x74) = this + 0x60;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined2 *)(this + 0x78) = 0x100;
  *(undefined4 *)(this + 0x7c) = 0;
  return this;
}
