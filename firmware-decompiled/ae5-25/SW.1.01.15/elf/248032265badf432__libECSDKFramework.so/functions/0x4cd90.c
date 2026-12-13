// 功能：ECSDKAPPManagerImpl：处理 UploadStatistics。
// 名称：handleUploadStatistics
// 地址：0x4cd90
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadStatistics(std::shared_ptr<AEvent> const&) */

int __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadStatistics
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  AEvent *pAVar6;
  bool bVar7;
  int *local_84;
  uint *local_80;
  size_t local_7c;
  uint local_78 [4];
  uint *local_68;
  size_t local_64;
  uint local_60 [4];
  uint *local_50;
  size_t local_4c;
  uint local_48 [4];
  uint *local_38;
  size_t local_34;
  uint local_30 [4];

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadStatistics");
  pAVar6 = *(AEvent **)param_1;
  local_84 = (int *)0x0;
  local_7c = 0;
  local_78[0] = local_78[0] & 0xffffff00;
  local_64 = 0;
  local_60[0] = local_60[0] & 0xffffff00;
  local_80 = local_78;
  local_68 = local_60;
  local_38 = local_30;
  FUN_0004bf5c((string *)&local_38,&DAT_0007f7e0,&DAT_0007f7e3);
  iVar3 = AEvent::findVariant(pAVar6,(string *)&local_38,(ECVariant *)&local_84);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (iVar3 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadStatistics_find Variant failed");
  }
  else {
    ecVarCast<std::__cxx11::string>((ECVariant *)&local_50);
    uVar2 = local_78[0];
    puVar1 = local_80;
    if (local_50 == local_48) {
      sVar5 = local_4c;
      if (local_4c != 0) {
        if (local_4c == 1) {
          *(undefined1 *)local_80 = (undefined1)local_48[0];
          sVar5 = local_4c;
        }
        else {
          memcpy(local_80,local_48,local_4c);
          sVar5 = local_4c;
        }
      }
      *(undefined1 *)((int)local_80 + sVar5) = 0;
      local_7c = sVar5;
    }
    else {
      bVar7 = local_80 == local_78;
      local_80 = local_50;
      local_7c = local_4c;
      if ((bVar7) || (local_78[0] = local_48[0], puVar1 == (uint *)0x0)) {
        local_78[0] = local_48[0];
        local_50 = local_48;
      }
      else {
        local_50 = puVar1;
        local_48[0] = uVar2;
      }
    }
    local_4c = 0;
    *(undefined1 *)local_50 = 0;
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
    pAVar6 = *(AEvent **)param_1;
    local_38 = local_30;
    FUN_0004bf5c((string *)&local_38,"value","");
    iVar3 = AEvent::findVariant(pAVar6,(string *)&local_38,(ECVariant *)&local_84);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    if (iVar3 != 0) {
      ecVarCast<std::__cxx11::string>((ECVariant *)&local_38);
      uVar2 = local_60[0];
      puVar1 = local_68;
      if (local_38 == local_30) {
        sVar5 = local_34;
        if (local_34 != 0) {
          if (local_34 == 1) {
            *(undefined1 *)local_68 = (undefined1)local_30[0];
            sVar5 = local_34;
          }
          else {
            memcpy(local_68,local_30,local_34);
            sVar5 = local_34;
          }
        }
        *(undefined1 *)((int)local_68 + sVar5) = 0;
        local_64 = sVar5;
      }
      else {
        bVar7 = local_68 == local_60;
        local_68 = local_38;
        local_64 = local_34;
        if ((bVar7) || (local_60[0] = local_30[0], puVar1 == (uint *)0x0)) {
          local_60[0] = local_30[0];
          local_38 = local_30;
        }
        else {
          local_38 = puVar1;
          local_30[0] = uVar2;
        }
      }
      local_34 = 0;
      *(undefined1 *)local_38 = 0;
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
      piVar4 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar3 = (**(code **)(*piVar4 + 0x118))(piVar4,local_80,local_68);
      if (iVar3 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadStatistics successfully");
      }
      else {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadStatistics failed, return value: %d"
              ,iVar3);
      }
      goto LAB_0004ce0a;
    }
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadStatistics_find Variant failed");
  }
  iVar3 = -2;
LAB_0004ce0a:
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
  if (local_80 != local_78) {
    operator_delete(local_80);
  }
  if (local_84 != (int *)0x0) {
    (**(code **)(*local_84 + 4))();
  }
  return iVar3;
}
