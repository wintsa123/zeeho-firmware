// 功能：析构 QFunnyPlayerService 对象。
// 名称：~QFunnyPlayerService
// 地址：0x17e04
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerService::~QFunnyPlayerService() */

QFunnyPlayerService * __thiscall
QFunnyPlayerService::~QFunnyPlayerService(QFunnyPlayerService *this)

{
  ~QFunnyPlayerService(this);
  operator_delete(this,0x20);
  return this;
}
