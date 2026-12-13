// 功能：析构 BackGroundTransparencyThread 对象。
// 名称：~BackGroundTransparencyThread
// 地址：0x21ab6
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BackGroundTransparencyThread::~BackGroundTransparencyThread() */

BackGroundTransparencyThread * __thiscall
spplfctrl::BackGroundTransparencyThread::~BackGroundTransparencyThread
          (BackGroundTransparencyThread *this)

{
  ~BackGroundTransparencyThread(this);
  operator_delete(this,0x70);
  return this;
}
