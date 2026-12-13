// 功能：ECCallback：处理 OTAUpdateCompleted 事件。
// 名称：onOTAUpdateCompleted
// 地址：0x45a10
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onOTAUpdateCompleted(char const*, char const*, char const*, char
   const*, unsigned int) */

void __thiscall
ECSDKFrameWork::ECCallback::onOTAUpdateCompleted
          (ECCallback *this,char *param_1,char *param_2,char *param_3,char *param_4,uint param_5)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int *piVar4;
  code *pcVar5;
  ECMutex *this_00;
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateCompleted: softwareId = %s",param_1);
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar1 + 0xbc);
  ECMutex::shareLock(this_00);
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar1 + 0xb8) == 0) {
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null","ECSDKFrameContext::getInstance()->mOTAListener",
          "onOTAUpdateCompleted");
    ECMutex::shareUnlock(this_00);
    return;
  }
  iVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  piVar4 = *(int **)(iVar1 + 0xb8);
  pcVar3 = (char *)0xffffffff;
  pcVar5 = *(code **)(*piVar4 + 0x14);
  local_88[0] = auStack_80;
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    pcVar3 = param_1 + sVar2;
  }
  FUN_00043104(local_88,param_1,pcVar3);
  pcVar3 = (char *)0xffffffff;
  local_70[0] = auStack_68;
  if (param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    pcVar3 = param_2 + sVar2;
  }
  FUN_00043104(local_70,param_2,pcVar3);
  pcVar3 = (char *)0xffffffff;
  local_58[0] = auStack_50;
  if (param_3 != (char *)0x0) {
    sVar2 = strlen(param_3);
    pcVar3 = param_3 + sVar2;
  }
  FUN_00043104(local_58,param_3,pcVar3);
  pcVar3 = (char *)0xffffffff;
  local_40[0] = auStack_38;
  if (param_4 != (char *)0x0) {
    sVar2 = strlen(param_4);
    pcVar3 = param_4 + sVar2;
  }
  FUN_00043104(local_40,param_4,pcVar3);
  (*pcVar5)(piVar4,local_88,local_70,local_58,local_40,param_5);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  if (local_70[0] != auStack_68) {
    operator_delete(local_70[0]);
  }
  if (local_88[0] != auStack_80) {
    operator_delete(local_88[0]);
  }
  ECMutex::shareUnlock(this_00);
  return;
}
