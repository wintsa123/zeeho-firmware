// 功能：ECCallback：处理 PhoneNotification 事件。
// 名称：onPhoneNotification
// 地址：0x48c54
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneNotification(CarbitECSDK::ECPhoneNotification const*) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneNotification(ECCallback *this,ECPhoneNotification *param_1)

{
  code *pcVar1;
  ECMutex *this_00;
  int iVar2;
  char *pcVar3;
  char *__s;
  undefined2 local_98 [2];
  void *local_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined1 *local_88;
  char *local_84;
  undefined1 local_80 [16];
  undefined1 *local_70;
  char *local_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  char *local_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  char *local_3c;
  undefined1 local_38 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]:onPhoneNotification start");
  iVar2 = *(int *)(param_1 + 4);
  local_94 = (void *)0x0;
  uStack_90 = 0;
  local_8c = 0;
  local_84 = (char *)0x0;
  local_80[0] = 0;
  local_6c = (char *)0x0;
  local_68[0] = 0;
  local_54 = (char *)0x0;
  local_50[0] = 0;
  local_3c = (char *)0x0;
  local_38[0] = 0;
  local_88 = local_80;
  local_70 = local_68;
  local_58 = local_50;
  local_40 = local_38;
  if (iVar2 != 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_assign_aux<unsigned_char*>
              (&local_94,iVar2,*(int *)(param_1 + 8) + iVar2);
  }
  pcVar3 = local_84;
  __s = *(char **)(param_1 + 0xc);
  local_98[0] = *(undefined2 *)param_1;
  if (__s == (char *)0x0) {
    __s = "";
  }
  else {
    strlen(__s);
  }
  std::__cxx11::string::_M_replace((uint)&local_88,0,pcVar3,(uint)__s);
  pcVar3 = *(char **)(param_1 + 0x10);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "";
  }
  else {
    strlen(pcVar3);
  }
  std::__cxx11::string::_M_replace((uint)&local_70,0,local_6c,(uint)pcVar3);
  pcVar3 = *(char **)(param_1 + 0x14);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "";
  }
  else {
    strlen(pcVar3);
  }
  std::__cxx11::string::_M_replace((uint)&local_58,0,local_54,(uint)pcVar3);
  pcVar3 = *(char **)(param_1 + 0x18);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = "";
  }
  else {
    strlen(pcVar3);
  }
  std::__cxx11::string::_M_replace((uint)&local_40,0,local_3c,(uint)pcVar3);
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar2 + 0x104);
  ECMutex::shareLock(this_00);
  iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar2 + 0x100) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAppManagerListener","onPhoneNotification");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar2 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar1 = *(code **)(**(int **)(iVar2 + 0x100) + 0x48);
    if (pcVar1 != IECAPPManagerListener::onPhoneNotification) {
      (*pcVar1)(*(int **)(iVar2 + 0x100),local_98);
    }
    ECMutex::shareUnlock(this_00);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  return;
}
