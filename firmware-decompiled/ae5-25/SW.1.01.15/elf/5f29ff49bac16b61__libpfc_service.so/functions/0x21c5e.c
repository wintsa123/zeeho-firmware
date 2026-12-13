// 功能：析构 BackGroundFlipThread 对象。
// 名称：~BackGroundFlipThread
// 地址：0x21c5e
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BackGroundFlipThread::~BackGroundFlipThread() */

BackGroundFlipThread * __thiscall
spplfctrl::BackGroundFlipThread::~BackGroundFlipThread(BackGroundFlipThread *this)

{
  ~BackGroundFlipThread(this);
  operator_delete(this,0x78);
  return this;
}
