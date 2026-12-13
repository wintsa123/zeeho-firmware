// 功能：析构 QSessionManager 对象。
// 名称：~QSessionManager
// 地址：0x41addb74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSessionManager::~QSessionManager() */

QSessionManager * __thiscall QSessionManager::~QSessionManager(QSessionManager *this)

{
  ~QSessionManager(this);
  operator_delete(this);
  return this;
}
