// 功能：功能未能确认；可见对 QList 的调用。
// 名称：supportedMimeTypes
// 地址：0x18724
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerServicePlugin::supportedMimeTypes() const */

QFunnyPlayerServicePlugin * __thiscall
QFunnyPlayerServicePlugin::supportedMimeTypes(QFunnyPlayerServicePlugin *this)

{
  QList<QString>::QList((QList *)this);
  return this;
}
