// 功能：构造 WeakMessageHandler 对象。
// 名称：WeakMessageHandler
// 地址：0x1ea20
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::WeakMessageHandler::WeakMessageHandler(android::wp<android::MessageHandler> const&) */

WeakMessageHandler * __thiscall
android::WeakMessageHandler::WeakMessageHandler(WeakMessageHandler *this,wp *param_1)

{
  void *pvVar1;
  int iVar2;

  RefBase::RefBase((RefBase *)(this + 0xc));
  pvVar1 = *(void **)(param_1 + 4);
  *(void **)(this + 8) = pvVar1;
  *(undefined4 *)(this + 0xc) = 0x32e10;
  iVar2 = *(int *)param_1;
  *(undefined4 *)this = 0x32de8;
  *(int *)(this + 4) = iVar2;
  if (iVar2 != 0) {
    RefBase::weakref_type::incWeak(pvVar1);
  }
  return this;
}
