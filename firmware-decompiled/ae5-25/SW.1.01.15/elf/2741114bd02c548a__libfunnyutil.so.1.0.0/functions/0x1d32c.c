// 功能：析构 QFunnyPlayerSession 对象。
// 名称：~QFunnyPlayerSession
// 地址：0x1d32c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::~QFunnyPlayerSession() */

QFunnyPlayerSession * __thiscall
QFunnyPlayerSession::~QFunnyPlayerSession(QFunnyPlayerSession *this)

{
  ~QFunnyPlayerSession(this);
  operator_delete(this,0x10);
  return this;
}
