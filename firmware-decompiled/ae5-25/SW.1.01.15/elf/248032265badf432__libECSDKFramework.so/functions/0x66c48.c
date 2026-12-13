// 功能：ECSDKToolKitImpl：处理 OpenFileTransport。
// 名称：handleOpenFileTransport
// 地址：0x66c48
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFileTransport(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleOpenFileTransport
          (ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  undefined4 uVar6;
  AEvent *pAVar7;
  bool bVar8;
  int *local_88;
  int local_84;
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

  pAVar7 = *(AEvent **)param_1;
  local_88 = (int *)0x0;
  local_84 = 0;
  local_7c = 0;
  local_78[0] = local_78[0] & 0xffffff00;
  local_64 = 0;
  local_60[0] = local_60[0] & 0xffffff00;
  local_80 = local_78;
  local_68 = local_60;
  local_38 = local_30;
  FUN_00065b24((string *)&local_38,"speed","");
  iVar3 = AEvent::findInt32(pAVar7,(string *)&local_38,&local_84);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (iVar3 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFileTransport find Variant error");
  }
  else {
    pAVar7 = *(AEvent **)param_1;
    local_38 = local_30;
    FUN_00065b24((string *)&local_38,"fileType","");
    iVar3 = AEvent::findVariant(pAVar7,(string *)&local_38,(ECVariant *)&local_88);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    if (iVar3 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFileTransport find Variant error");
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
        bVar8 = local_80 == local_78;
        local_80 = local_50;
        local_7c = local_4c;
        if ((bVar8) || (local_78[0] = local_48[0], puVar1 == (uint *)0x0)) {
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
      pAVar7 = *(AEvent **)param_1;
      local_38 = local_30;
      FUN_00065b24((string *)&local_38,"savePath","");
      iVar3 = AEvent::findVariant(pAVar7,(string *)&local_38,(ECVariant *)&local_88);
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
          bVar8 = local_68 == local_60;
          local_68 = local_38;
          local_64 = local_34;
          if ((bVar8) || (local_60[0] = local_30[0], puVar1 == (uint *)0x0)) {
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
        (**(code **)(*piVar4 + 0x1a0))(piVar4,local_84,local_80,local_68);
        uVar6 = 0;
        goto LAB_00066cb2;
      }
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFileTransport find Variant error");
    }
  }
  uVar6 = 0xfffffffe;
LAB_00066cb2:
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
  if (local_80 != local_78) {
    operator_delete(local_80);
  }
  if (local_88 != (int *)0x0) {
    (**(code **)(*local_88 + 4))();
  }
  return uVar6;
}
