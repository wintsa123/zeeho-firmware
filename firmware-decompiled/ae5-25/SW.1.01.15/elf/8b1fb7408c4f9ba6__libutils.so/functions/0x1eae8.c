// 功能：析构 WeakMessageHandler 对象。
// 名称：~WeakMessageHandler
// 地址：0x1eae8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ea8a) */
/* WARNING: Removing unreachable block (ram,0x0001ea90) */
/* android::WeakMessageHandler::~WeakMessageHandler() */

WeakMessageHandler * __thiscall
android::WeakMessageHandler::~WeakMessageHandler(WeakMessageHandler *this)

{
  *(undefined4 *)this = 0x32de8;
  *(undefined4 *)(this + 0xc) = 0x32e10;
  if (*(int *)(this + 4) != 0) {
    RefBase::weakref_type::decWeak(*(weakref_type **)(this + 8),this + 4);
  }
  *(undefined **)this = &DAT_00032d18;
  *(undefined **)(this + 0xc) = &DAT_00032d40;
  RefBase::~RefBase((RefBase *)(this + 0xc));
  return this;
}
