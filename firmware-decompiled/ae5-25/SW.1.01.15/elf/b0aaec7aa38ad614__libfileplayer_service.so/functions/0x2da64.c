// 功能：FilePlayer：添加 Notifier。
// 名称：addNotifier
// 地址：0x2da64
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::addNotifier(android::sp<android::IBinder> const&) */

undefined4 __thiscall spfileplayer::FilePlayer::addNotifier(FilePlayer *this,sp *param_1)

{
  int iVar1;
  undefined4 uVar2;
  FileplayerNotifierDeathRecipient *this_00;
  int *piVar3;
  code *pcVar4;
  Mutex *local_30;
  FileplayerNotifierDeathRecipient *local_2c;
  FilePlayer *local_28;
  sp<spfileplayer::FileplayerNotifierDeathRecipient> asStack_24 [4];

  iVar1 = android::IPCThreadState::self();
  if (iVar1 == 0) {
    __android_log_print(6,"FilePlayerServer","[fn_name]:[%s], [line]: %d, error.\n","addNotifier",
                        0xea);
    uVar2 = 0xffffffba;
  }
  else {
    iVar1 = android::IPCThreadState::getCallingPid();
    local_30 = (Mutex *)(this + 0x34);
    android::Mutex::lock(local_30);
    local_28 = this;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    this_00 = operator_new(0x14);
    FileplayerNotifierDeathRecipient::FileplayerNotifierDeathRecipient
              (this_00,(sp *)&local_28,iVar1);
    local_2c = this_00;
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    android::sp<spfileplayer::FilePlayer>::~sp((sp<spfileplayer::FilePlayer> *)&local_28);
    local_28 = (FilePlayer *)iVar1;
    android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::sp(asStack_24,(sp *)&local_2c);
    android::SortedVectorImpl::add(this + 100);
    android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp(asStack_24);
    piVar3 = *(int **)param_1;
    pcVar4 = *(code **)(*piVar3 + 0x18);
    local_28 = (FilePlayer *)local_2c;
    if (local_2c != (FileplayerNotifierDeathRecipient *)0x0) {
      android::RefBase::incStrong(local_2c + *(int *)(*(int *)local_2c + -0xc));
    }
    (*pcVar4)(piVar3,(sp *)&local_28,0);
    android::sp<android::IBinder::DeathRecipient>::~sp
              ((sp<android::IBinder::DeathRecipient> *)&local_28);
    android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp
              ((sp<spfileplayer::FileplayerNotifierDeathRecipient> *)&local_2c);
    android::Mutex::Autolock::~Autolock((Autolock *)&local_30);
    uVar2 = 0;
  }
  return uVar2;
}
