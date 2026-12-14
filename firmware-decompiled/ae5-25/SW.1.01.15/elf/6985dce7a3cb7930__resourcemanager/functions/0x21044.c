// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000145a8、pthread_mutex_lock、FUN_00020f8e、android::Mutex::Autolock::~Autolock、android::RefBase::incStrong，使用字符串 "ServerPort"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021044
// 地址：0x21044
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00021044(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *local_34;
  pthread_mutex_t *local_30;
  undefined1 auStack_2c [12];

  FUN_000145a8(auStack_2c,"ServerPort","transact",1);
  local_30 = (pthread_mutex_t *)(param_1 + 8);
  local_34 = (int *)0x0;
  pthread_mutex_lock(local_30);
  iVar1 = FUN_00020f8e(param_1 + 0x20,param_4);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
    android::Mutex::Autolock::~Autolock((Autolock *)&local_30);
  }
  else {
    piVar3 = *(int **)(*(int *)(param_1 + 0x24) + iVar1 * 8 + 4);
    if (piVar3 != (int *)0x0) {
      android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
    }
    if (local_34 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*local_34 + -0xc) + (int)local_34));
    }
    local_34 = piVar3;
    android::Mutex::Autolock::~Autolock((Autolock *)&local_30);
    (**(code **)(*local_34 + 0x14))(local_34,1,param_2,param_3,0);
    uVar2 = 0;
  }
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
  FUN_00014600(auStack_2c);
  return uVar2;
}
