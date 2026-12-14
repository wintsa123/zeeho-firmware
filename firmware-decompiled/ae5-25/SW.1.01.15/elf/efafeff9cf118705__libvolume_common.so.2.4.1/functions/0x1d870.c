// 功能：实现 binderDied：处理相关业务逻辑；调用 volume::VolumeManagerNotifierDeathRecipient::binderDied、__android_log_print、android::Mutex::lock、FUN_0001d374、sp，使用字符串 "IVolumeManager"，根据条件分支处理，包含循环遍历。
// 名称：binderDied
// 地址：0x1d870
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierDeathRecipient::binderDied(android::wp<android::IBinder> const&) */

void volume::VolumeManagerNotifierDeathRecipient::binderDied(wp *param_1)

{
  int iVar1;
  sp<volume::VolumeManagerNotifierWapper> *this;
  int *piVar2;
  code *pcVar3;
  Mutex *local_30;
  sp<volume::VolumeManagerNotifierWapper> asStack_2c [4];
  wp<volume::VolumeManagerNotifierItf> awStack_28 [12];

  __android_log_print(5,"IVolumeManager","Application PID[%d] die",*(undefined4 *)(param_1 + 8));
  local_30 = (Mutex *)(*(int *)(param_1 + 4) + 0x14);
  android::Mutex::lock(local_30);
  this = *(sp<volume::VolumeManagerNotifierWapper> **)(param_1 + 4);
  iVar1 = FUN_0001d374(this + 0x2c,*(undefined4 *)(param_1 + 8));
  if (-1 < iVar1) {
    android::sp<volume::VolumeManagerNotifierWapper>::sp
              (asStack_2c,(sp *)(*(int *)(this + 0x30) + iVar1 * 8 + 4));
    piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x10);
    pcVar3 = *(code **)(*piVar2 + 0x18);
    android::wp<volume::VolumeManagerNotifierItf>::wp<volume::VolumeManagerNotifierWapper>
              (awStack_28,(sp *)asStack_2c);
    (*pcVar3)(piVar2,awStack_28);
    android::wp<volume::VolumeManagerNotifierItf>::~wp(awStack_28);
    FUN_0001d39e(*(int *)(param_1 + 4) + 0x2c,*(undefined4 *)(param_1 + 8));
    FUN_0001d846(*(int *)(param_1 + 4) + 0x40,*(undefined4 *)(param_1 + 8));
    android::sp<volume::VolumeManagerNotifierWapper>::~sp(asStack_2c);
    android::Mutex::Autolock::~Autolock((Autolock *)&local_30);
    return;
  }
  FUN_0001cb48();
  do {
    android::Mutex::Autolock::~Autolock((Autolock *)&local_30);
    __cxa_end_cleanup();
    android::sp<volume::VolumeManagerNotifierWapper>::~sp(this);
  } while( true );
}
