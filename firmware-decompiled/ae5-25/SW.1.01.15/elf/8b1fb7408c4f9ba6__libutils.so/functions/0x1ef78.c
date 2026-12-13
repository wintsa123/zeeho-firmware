// 功能：WeakMessageHandler：处理 Message。
// 名称：handleMessage
// 地址：0x1ef78
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::WeakMessageHandler::handleMessage(android::Message const&) */

void android::WeakMessageHandler::handleMessage(Message *param_1)

{
  int iVar1;
  int *local_14;

  local_14 = (int *)0x0;
  if ((*(int *)(param_1 + 4) != 0) &&
     (iVar1 = RefBase::weakref_type::attemptIncStrong
                        (*(weakref_type **)(param_1 + 8),(sp<android::MessageHandler> *)&local_14),
     iVar1 != 0)) {
    local_14 = *(int **)(param_1 + 4);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))();
  }
  sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)&local_14);
  return;
}
