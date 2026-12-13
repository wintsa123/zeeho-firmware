// 功能：FilePlayer：移除 Notifier。
// 名称：removeNotifier
// 地址：0x2dbb8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::removeNotifier(android::sp<android::IBinder> const&) */

undefined4 __thiscall spfileplayer::FilePlayer::removeNotifier(FilePlayer *this,sp *param_1)

{
  int iVar1;
  undefined4 uVar2;
  sp *psVar3;
  int *piVar4;
  code *pcVar5;
  Mutex *local_28;
  sp<spfileplayer::FileplayerNotifierDeathRecipient> asStack_24 [4];
  wp<android::IBinder::DeathRecipient> awStack_20 [8];

  iVar1 = android::IPCThreadState::self();
  if (iVar1 == 0) {
    __android_log_print(6,"FilePlayerServer","[fn_name]:[%s], [line]: %d, error.\n","removeNotifier"
                        ,0x100);
    uVar2 = 0xffffffba;
  }
  else {
    uVar2 = android::IPCThreadState::getCallingPid();
    local_28 = (Mutex *)(this + 0x34);
    android::Mutex::lock(local_28);
    psVar3 = (sp *)FUN_0002d8e0(this + 100,uVar2);
    android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::sp(asStack_24,psVar3);
    FUN_0002d938(this + 100,uVar2);
    piVar4 = *(int **)param_1;
    pcVar5 = *(code **)(*piVar4 + 0x1c);
    android::wp<android::IBinder::DeathRecipient>::
    wp<spfileplayer::FileplayerNotifierDeathRecipient>(awStack_20,(sp *)asStack_24);
    (*pcVar5)(piVar4,awStack_20,0,0,0);
    android::wp<android::IBinder::DeathRecipient>::~wp(awStack_20);
    android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp(asStack_24);
    android::Mutex::Autolock::~Autolock((Autolock *)&local_28);
    uVar2 = 0;
  }
  return uVar2;
}
