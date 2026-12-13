// 功能：Looper：移除 Messages。
// 名称：removeMessages
// 地址：0x1eec0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::removeMessages(android::sp<android::MessageHandler> const&) */

void android::Looper::removeMessages(sp *param_1)

{
  int *in_r1;
  uint uVar1;
  Mutex *local_1c [2];

  local_1c[0] = (Mutex *)(param_1 + 0x14);
  Mutex::lock(local_1c[0]);
  uVar1 = *(uint *)(param_1 + 0x34);
  while (uVar1 != 0) {
    uVar1 = uVar1 - 1;
    if (*(int *)(*(int *)(param_1 + 0x30) + uVar1 * 0x10 + 8) == *in_r1) {
      VectorImpl::removeItemsAt((VectorImpl *)(param_1 + 0x2c),uVar1,1);
    }
  }
  Mutex::Autolock::~Autolock((Autolock *)local_1c);
  return;
}
