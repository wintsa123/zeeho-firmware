// 功能：ECSDKToolKitImpl：处理 SendPhoneControlCarResult。
// 名称：handleSendPhoneControlCarResult
// 地址：0x66b04
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKToolKitImpl::handleSendPhoneControlCarResult(std::shared_ptr<AEvent> const&)
    */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::handleSendPhoneControlCarResult
          (ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  size_t sVar5;
  undefined4 uVar6;
  AEvent *this_00;
  bool bVar7;
  int *local_4c;
  uint *local_48;
  size_t local_44;
  uint local_40 [4];
  uint *local_30;
  size_t local_2c;
  uint local_28 [4];

  this_00 = *(AEvent **)param_1;
  local_4c = (int *)0x0;
  local_44 = 0;
  local_40[0] = local_40[0] & 0xffffff00;
  local_48 = local_40;
  local_30 = local_28;
  FUN_00065b24((string *)&local_30,"result","");
  iVar3 = AEvent::findVariant(this_00,(string *)&local_30,(ECVariant *)&local_4c);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
  if (iVar3 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleSendPhoneControlCarResult find Variant error");
    uVar6 = 0xfffffffe;
  }
  else {
    ecVarCast<std::__cxx11::string>((ECVariant *)&local_30);
    uVar2 = local_40[0];
    puVar1 = local_48;
    if (local_30 == local_28) {
      sVar5 = local_2c;
      if (local_2c != 0) {
        if (local_2c == 1) {
          *(undefined1 *)local_48 = (undefined1)local_28[0];
          sVar5 = local_2c;
        }
        else {
          memcpy(local_48,local_28,local_2c);
          sVar5 = local_2c;
        }
      }
      *(undefined1 *)((int)local_48 + sVar5) = 0;
      local_44 = sVar5;
    }
    else {
      bVar7 = local_48 == local_40;
      local_48 = local_30;
      local_44 = local_2c;
      if ((bVar7) || (local_40[0] = local_28[0], puVar1 == (uint *)0x0)) {
        local_40[0] = local_28[0];
        local_30 = local_28;
      }
      else {
        local_30 = puVar1;
        local_28[0] = uVar2;
      }
    }
    local_2c = 0;
    *(undefined1 *)local_30 = 0;
    if (local_30 != local_28) {
      operator_delete(local_30);
    }
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleSendPhoneControlCarResult:%s",local_48);
    piVar4 = (int *)CarbitECSDK::ECSDK::getInstance();
    (**(code **)(*piVar4 + 0x168))(piVar4,local_48,local_44);
    uVar6 = 0;
  }
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 4))();
  }
  return uVar6;
}
