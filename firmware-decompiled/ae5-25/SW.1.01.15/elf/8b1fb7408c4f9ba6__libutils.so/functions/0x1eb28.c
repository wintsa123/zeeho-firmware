// 功能：析构 WeakMessageHandler 对象。
// 名称：~WeakMessageHandler
// 地址：0x1eb28
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ead6) */
/* WARNING: Removing unreachable block (ram,0x0001eac4) */
/* WARNING: Removing unreachable block (ram,0x0001eacc) */
/* WARNING: Removing unreachable block (ram,0x0001eab8) */
/* android::WeakMessageHandler::~WeakMessageHandler() */

WeakMessageHandler * __thiscall
android::WeakMessageHandler::~WeakMessageHandler(WeakMessageHandler *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  if (*(int *)(this + 4) != 0) {
    RefBase::weakref_type::decWeak(*(weakref_type **)(this + 8),this + 4);
  }
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
