// 功能：ECCallback：处理 OTAUpdateRequestDownload 事件。
// 名称：onOTAUpdateRequestDownload
// 地址：0x4a054
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ECSDKFrameWork::ECCallback::onOTAUpdateRequestDownload(CarbitECSDK::ECOTAUpdateSoftware const*,
   int) */

void __thiscall
ECSDKFrameWork::ECCallback::onOTAUpdateRequestDownload
          (ECCallback *this,ECOTAUpdateSoftware *param_1,int param_2)

{
  size_t sVar1;
  char *pcVar2;
  code *pcVar3;
  ECMutex *this_00;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  char *pcVar9;
  void *local_13c;
  void *local_138;
  undefined4 uStack_134;
  undefined1 *local_130 [2];
  undefined1 auStack_128 [16];
  undefined1 *local_118 [2];
  undefined1 auStack_110 [16];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined1 *local_f4 [2];
  undefined1 auStack_ec [16];
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 *local_94 [2];
  undefined1 auStack_8c [16];
  ECOTAUpdateSoftware local_7c;
  undefined1 *local_78 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  ECOTAUpdateSoftware local_30;

  iVar6 = 0;
  pcVar9 = (char *)param_2;
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateRequestDownload: length = %d",param_2);
  local_13c = (void *)0x0;
  local_138 = (void *)0x0;
  uStack_134 = 0;
  if (0 < param_2) {
    do {
      pcVar8 = *(char **)param_1;
      pcVar2 = (char *)0xffffffff;
      local_130[0] = auStack_128;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar2 = pcVar8 + sVar1;
      }
      FUN_00043104((ECOTAUpdateSoftware *)local_130,pcVar8,pcVar2);
      pcVar8 = *(char **)(param_1 + 4);
      pcVar2 = (char *)0xffffffff;
      local_118[0] = auStack_110;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar2 = pcVar8 + sVar1;
      }
      FUN_00043104(local_118,pcVar8,pcVar2);
      pcVar8 = *(char **)(param_1 + 0x14);
      local_f8 = *(undefined4 *)(param_1 + 0x10);
      local_100 = *(undefined4 *)(param_1 + 8);
      uStack_fc = *(undefined4 *)(param_1 + 0xc);
      pcVar2 = (char *)0xffffffff;
      local_f4[0] = auStack_ec;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar2 = pcVar8 + sVar1;
      }
      FUN_00043104(local_f4,pcVar8,pcVar2);
      pcVar8 = *(char **)(param_1 + 0x18);
      pcVar2 = (char *)0xffffffff;
      local_dc[0] = auStack_d4;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar2 = pcVar8 + sVar1;
      }
      FUN_00043104(local_dc,pcVar8,pcVar2);
      pcVar8 = *(char **)(param_1 + 0x1c);
      pcVar2 = (char *)0xffffffff;
      local_c4[0] = auStack_bc;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar2 = pcVar8 + sVar1;
      }
      FUN_00043104(local_c4,pcVar8,pcVar2);
      pcVar8 = *(char **)(param_1 + 0x20);
      pcVar2 = (char *)0xffffffff;
      local_ac[0] = auStack_a4;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar2 = pcVar8 + sVar1;
      }
      FUN_00043104(local_ac,pcVar8,pcVar2);
      pcVar8 = *(char **)(param_1 + 0x24);
      pcVar2 = (char *)0xffffffff;
      local_94[0] = auStack_8c;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar2 = pcVar8 + sVar1;
      }
      FUN_00043104(local_94,pcVar8,pcVar2);
      local_7c = param_1[0x28];
      pcVar8 = *(char **)(param_1 + 0x2c);
      pcVar2 = (char *)0xffffffff;
      local_78[0] = auStack_70;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar2 = pcVar8 + sVar1;
      }
      FUN_00043104(local_78,pcVar8,pcVar2);
      pcVar8 = *(char **)(param_1 + 0x30);
      pcVar2 = (char *)0xffffffff;
      local_60[0] = auStack_58;
      if (pcVar8 != (char *)0x0) {
        sVar1 = strlen(pcVar8);
        pcVar2 = pcVar8 + sVar1;
      }
      FUN_00043104(local_60,pcVar8,pcVar2);
      pcVar2 = *(char **)(param_1 + 0x34);
      pcVar8 = (char *)0xffffffff;
      local_48[0] = auStack_40;
      if (pcVar2 != (char *)0x0) {
        sVar1 = strlen(pcVar2);
        pcVar8 = pcVar2 + sVar1;
      }
      FUN_00043104(local_48,pcVar2,pcVar8);
      local_30 = param_1[0x38];
      std::
      vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
      ::emplace_back<ECSDKFrameWork::ECOTAUpdateSoftware>
                ((vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
                  *)&local_13c,(ECOTAUpdateSoftware *)local_130);
      if (local_48[0] != auStack_40) {
        operator_delete(local_48[0]);
      }
      if (local_60[0] != auStack_58) {
        operator_delete(local_60[0]);
      }
      if (local_78[0] != auStack_70) {
        operator_delete(local_78[0]);
      }
      if (local_94[0] != auStack_8c) {
        operator_delete(local_94[0]);
      }
      if (local_ac[0] != auStack_a4) {
        operator_delete(local_ac[0]);
      }
      if (local_c4[0] != auStack_bc) {
        operator_delete(local_c4[0]);
      }
      if (local_dc[0] != auStack_d4) {
        operator_delete(local_dc[0]);
      }
      if (local_f4[0] != auStack_ec) {
        operator_delete(local_f4[0]);
      }
      if (local_118[0] != auStack_110) {
        operator_delete(local_118[0]);
      }
      if (local_130[0] != auStack_128) {
        operator_delete(local_130[0]);
      }
      iVar6 = iVar6 + 1;
      param_1 = param_1 + 0x40;
    } while (param_2 != iVar6);
  }
  iVar6 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  this_00 = (ECMutex *)(iVar6 + 0xbc);
  ECMutex::shareLock(this_00);
  iVar6 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(int *)(iVar6 + 0xb8) == 0) {
    pcVar9 = "ECSDKFrameContext::getInstance()->mOTAListener";
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null","ECSDKFrameContext::getInstance()->mOTAListener",
          "onOTAUpdateRequestDownload");
    ECMutex::shareUnlock(this_00);
  }
  else {
    iVar6 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
    pcVar3 = *(code **)(**(int **)(iVar6 + 0xb8) + 0xc);
    if (pcVar3 != IECOTAManagerListener::onOTAUpdateRequestDownload) {
      (*pcVar3)(*(int **)(iVar6 + 0xb8),
                (vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
                 *)&local_13c);
    }
    ECMutex::shareUnlock(this_00);
  }
  ecLog(0x10,1,"DEBUG","[ECCallback]onOTAUpdateRequestDownload: end",pcVar9);
  pvVar7 = local_138;
  if (local_13c != local_138) {
    pvVar4 = (void *)((int)local_13c + 8);
    pvVar5 = local_13c;
    do {
      if (*(void **)((int)pvVar4 + 0xe0) != (void *)((int)pvVar5 + 0xf0)) {
        operator_delete(*(void **)((int)pvVar4 + 0xe0));
      }
      if (*(void **)((int)pvVar4 + 200) != (void *)((int)pvVar5 + 0xd8)) {
        operator_delete(*(void **)((int)pvVar4 + 200));
      }
      if (*(void **)((int)pvVar4 + 0xb0) != (void *)((int)pvVar5 + 0xc0)) {
        operator_delete(*(void **)((int)pvVar4 + 0xb0));
      }
      if (*(void **)((int)pvVar4 + 0x94) != (void *)((int)pvVar5 + 0xa4)) {
        operator_delete(*(void **)((int)pvVar4 + 0x94));
      }
      if (*(void **)((int)pvVar4 + 0x7c) != (void *)((int)pvVar5 + 0x8c)) {
        operator_delete(*(void **)((int)pvVar4 + 0x7c));
      }
      if (*(void **)((int)pvVar4 + 100) != (void *)((int)pvVar5 + 0x74)) {
        operator_delete(*(void **)((int)pvVar4 + 100));
      }
      if (*(void **)((int)pvVar4 + 0x4c) != (void *)((int)pvVar5 + 0x5c)) {
        operator_delete(*(void **)((int)pvVar4 + 0x4c));
      }
      if (*(void **)((int)pvVar4 + 0x34) != (void *)((int)pvVar5 + 0x44)) {
        operator_delete(*(void **)((int)pvVar4 + 0x34));
      }
      if (*(void **)((int)pvVar4 + 0x10) != (void *)((int)pvVar5 + 0x20)) {
        operator_delete(*(void **)((int)pvVar4 + 0x10));
      }
      if (pvVar4 != *(void **)((int)pvVar4 + -8)) {
        operator_delete(*(void **)((int)pvVar4 + -8));
      }
      pvVar5 = (void *)((int)pvVar5 + 0x108);
      pvVar4 = (void *)((int)pvVar4 + 0x108);
    } while (pvVar7 != pvVar5);
    pvVar7 = local_13c;
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  return;
}
