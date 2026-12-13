// 功能：ECSDKFrameworkImpl：处理 BindTransportWifiDevice。
// 名称：handleBindTransportWifiDevice
// 地址：0x5f22c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::handleBindTransportWifiDevice(std::shared_ptr<AEvent> const&)
    */

void __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::handleBindTransportWifiDevice
          (ECSDKFrameworkImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  AEvent *pAVar6;
  bool bVar7;
  int *local_70;
  int local_6c;
  uint *local_68;
  size_t local_64;
  uint local_60 [4];
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  uint *local_38;
  size_t local_34;
  uint local_30 [4];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:handleBindTransportWifiDevice");
  pAVar6 = *(AEvent **)param_1;
  local_64 = 0;
  local_60[0] = local_60[0] & 0xffffff00;
  local_70 = (int *)0x0;
  local_68 = local_60;
  local_50[0] = auStack_48;
  FUN_0005de18((string *)local_50,"phoneIp","");
  iVar3 = AEvent::findVariant(pAVar6,(string *)local_50,(ECVariant *)&local_70);
  if (iVar3 == 0) {
    if (local_50[0] != auStack_48) {
      operator_delete(local_50[0]);
    }
  }
  else {
    pAVar6 = *(AEvent **)param_1;
    local_38 = local_30;
    FUN_0005de18((string *)&local_38,&DAT_000802c4,&DAT_000802c8);
    iVar3 = AEvent::findInt32(pAVar6,(string *)&local_38,&local_6c);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    if (local_50[0] != auStack_48) {
      operator_delete(local_50[0]);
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
      (**(code **)(*piVar4 + 0x28))(piVar4,local_6c,local_68);
    }
  }
  if (local_70 != (int *)0x0) {
    (**(code **)(*local_70 + 4))();
  }
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
  return;
}
