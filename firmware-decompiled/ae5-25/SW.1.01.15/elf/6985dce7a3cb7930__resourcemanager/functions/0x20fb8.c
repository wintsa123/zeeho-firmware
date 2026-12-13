// 功能：功能未能确认；可见对 android::SortedVectorImpl::remove、sp 的调用。
// 名称：FUN_00020fb8
// 地址：0x20fb8
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00020fb8(int param_1)

{
  int iVar1;
  int *piVar2;
  pthread_mutex_t *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [12];

  FUN_000145a8(auStack_1c,"ServerPort","binderDied",1);
  local_28 = (pthread_mutex_t *)(*(int *)(param_1 + 4) + 8);
  pthread_mutex_lock(local_28);
  iVar1 = FUN_00020f8e(*(int *)(param_1 + 4) + 0x20,*(undefined4 *)(param_1 + 8));
  if (-1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 4);
    (**(code **)(*piVar2 + 0xc))(piVar2,*(undefined4 *)(param_1 + 8));
    local_24 = *(undefined4 *)(param_1 + 8);
    local_20 = 0;
    android::SortedVectorImpl::remove((void *)(*(int *)(param_1 + 4) + 0x20));
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_20);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_28);
  FUN_00014600(auStack_1c);
  return;
}
