// 功能：析构 QFunnyPlayerServicePlugin 对象。
// 名称：~QFunnyPlayerServicePlugin
// 地址：0x190c4
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerServicePlugin::~QFunnyPlayerServicePlugin() */

QFunnyPlayerServicePlugin * __thiscall
QFunnyPlayerServicePlugin::~QFunnyPlayerServicePlugin(QFunnyPlayerServicePlugin *this)

{
  ~QFunnyPlayerServicePlugin(this);
  operator_delete(this,0x18);
  return this;
}
