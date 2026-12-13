// 功能：ECCallback：处理 PhoneAppHUD 事件。
// 名称：onPhoneAppHUD
// 地址：0x44f74
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAppHUD(CarbitECSDK::ECNavigationHudInfo const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAppHUD(ECCallback *this,ECNavigationHudInfo *param_1)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  code *pcVar5;
  ECMutex *this_00;
  undefined1 *local_118 [2];
  undefined1 auStack_110 [16];
  undefined1 *local_100 [2];
  undefined1 auStack_f8 [16];
  undefined1 *local_e8 [2];
  undefined1 auStack_e0 [16];
  undefined1 *local_d0 [2];
  undefined1 auStack_c8 [16];
  undefined4 local_b8;
  undefined1 *local_b4;
  undefined4 local_b0;
  undefined1 local_ac [16];
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 *local_88;
  undefined4 local_84;
  undefined1 local_80 [16];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 *local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneAppHUD_start");
  pcVar3 = *(char **)(param_1 + 4);
  local_b8 = *(undefined4 *)param_1;
  local_b0 = 0;
  local_ac[0] = 0;
  pcVar4 = (char *)0xffffffff;
  local_84 = 0;
  local_80[0] = 0;
  local_54 = 0;
  local_50[0] = 0;
  local_3c = 0;
  local_38[0] = 0;
  local_118[0] = auStack_110;
  local_b4 = local_ac;
  local_88 = local_80;
  local_58 = local_50;
  local_40 = local_38;
  if (pcVar3 != (char *)0x0) {
    sVar1 = strlen(pcVar3);
    pcVar4 = pcVar3 + sVar1;
  }
  FUN_00043104((string *)local_118,pcVar3,pcVar4);
  std::__cxx11::string::operator=((string *)&local_b4,(string *)local_118);
  if (local_118[0] != auStack_110) {
    operator_delete(local_118[0]);
  }
  local_9c = *(undefined4 *)(param_1 + 8);
  uStack_98 = *(undefined4 *)(param_1 + 0xc);
  local_94 = *(undefined4 *)(param_1 + 0x10);
  pcVar3 = *(char **)(param_1 + 0x1c);
  local_90 = *(undefined4 *)(param_1 + 0x14);
  local_8c = *(undefined4 *)(param_1 + 0x18);
  pcVar4 = (char *)0xffffffff;
  local_100[0] = auStack_f8;
  if (pcVar3 != (char *)0x0) {
    sVar1 = strlen(pcVar3);
    pcVar4 = pcVar3 + sVar1;
  }
  FUN_00043104((string *)local_100,pcVar3,pcVar4);
  std::__cxx11::string::operator=((string *)&local_88,(string *)local_100);
  if (local_100[0] != auStack_f8) {
    operator_delete(local_100[0]);
  }
  local_70 = *(undefined4 *)(param_1 + 0x20);
  uStack_6c = *(undefined4 *)(param_1 + 0x24);
  local_68 = *(undefined4 *)(param_1 + 0x28);
  pcVar3 = *(char **)(param_1 + 0x38);
  local_64 = *(undefined4 *)(param_1 + 0x2c);
  local_60 = *(undefined4 *)(param_1 + 0x30);
  uStack_5c = *(undefined4 *)(param_1 + 0x34);
  pcVar4 = (char *)0xffffffff;
  local_e8[0] = auStack_e0;
  if (pcVar3 != (char *)0x0) {
    sVar1 = strlen(pcVar3);
    pcVar4 = pcVar3 + sVar1;
  }
  FUN_00043104((string *)local_e8,pcVar3,pcVar4);
  std::__cxx11::string::operator=((string *)&local_58,(string *)local_e8);
  if (local_e8[0] != auStack_e0) {
    operator_delete(local_e8[0]);
  }
  pcVar4 = *(char **)(param_1 + 0x3c);
  pcVar3 = (char *)0xffffffff;
  local_d0[0] = auStack_c8;
  if (pcVar4 != (char *)0x0) {
    sVar1 = strlen(pcVar4);
    pcVar3 = pcVar4 + sVar1;
  }
  FUN_00043104((string *)local_d0,pcVar4,pcVar3);
  std::__cxx11::string::operator=((string *)&local_40,(string *)local_d0);
  if (local_d0[0] != auStack_c8) {
    operator_delete(local_d0[0]);
  }
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar2 + 0x104);
  ECMutex::shareLock(this_00);
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar2 + 0x100) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneAppHUD");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar5 = *(code **)(**(int **)(iVar2 + 0x100) + 0xc);
    if (pcVar5 != IECAPPManagerListener::onPhoneAppHUD) {
      (*pcVar5)(*(int **)(iVar2 + 0x100),&local_b8);
    }
    ECMutex::shareUnlock(this_00);
  }
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneAppHUD_end");
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  if (local_b4 != local_ac) {
    operator_delete(local_b4);
  }
  return;
}
