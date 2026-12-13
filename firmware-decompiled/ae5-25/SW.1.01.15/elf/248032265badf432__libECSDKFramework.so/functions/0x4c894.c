// 功能：ECSDKAPPManagerImpl：处理 PlayCarTTS。
// 名称：handlePlayCarTTS
// 地址：0x4c894
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handlePlayCarTTS(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handlePlayCarTTS(ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  pointer_____offset_0x8___ *this_00;
  int *piVar4;
  size_t sVar5;
  undefined4 uVar6;
  uint *puVar7;
  AEvent *this_01;
  bool bVar8;
  int *local_54;
  uint *local_50;
  size_t local_4c;
  uint local_48 [4];
  int local_38;
  uint *local_34;
  size_t local_30;
  uint local_2c [4];
  int local_1c;

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handlePlayCarTTS");
  this_01 = *(AEvent **)param_1;
  puVar7 = local_48;
  local_54 = (int *)0x0;
  local_4c = 0;
  local_48[0] = local_48[0] & 0xffffff00;
  local_50 = puVar7;
  local_34 = local_2c;
  FUN_0004bf5c((string *)&local_34,&DAT_0007f498,&DAT_0007f49c);
  iVar3 = AEvent::findVariant(this_01,(string *)&local_34,(ECVariant *)&local_54);
  if (local_34 != local_2c) {
    operator_delete(local_34);
  }
  if (iVar3 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handlePlayCarTTS find Variant failed");
    uVar6 = 0xfffffffe;
  }
  else {
    if (local_54 == (int *)0x0) {
      this_00 = &void::typeinfo;
    }
    else {
      this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_54 + 8))();
    }
    iVar3 = std::type_info::operator==((type_info *)this_00,(type_info *)&ECCarTTSText::typeinfo);
    piVar4 = local_54;
    if ((iVar3 == 0) || (local_54 == (int *)0xfffffffc)) {
      entry();
      if (local_50 != puVar7) {
        operator_delete(local_50);
      }
      if (local_54 != (int *)0x0) {
        (**(code **)(*local_54 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    local_34 = local_2c;
    FUN_0004bf5c((string *)&local_34,local_54[1],local_54[2] + local_54[1]);
    uVar2 = local_48[0];
    puVar1 = local_50;
    local_1c = piVar4[7];
    if (local_34 == local_2c) {
      sVar5 = local_30;
      if (local_30 != 0) {
        if (local_30 == 1) {
          *(undefined1 *)local_50 = (undefined1)local_2c[0];
          sVar5 = local_30;
        }
        else {
          memcpy(local_50,local_2c,local_30);
          sVar5 = local_30;
        }
      }
      *(undefined1 *)((int)local_50 + sVar5) = 0;
      local_4c = sVar5;
    }
    else {
      bVar8 = local_50 == puVar7;
      local_50 = local_34;
      local_4c = local_30;
      if ((bVar8) || (local_48[0] = local_2c[0], puVar1 == (uint *)0x0)) {
        local_48[0] = local_2c[0];
        local_34 = local_2c;
      }
      else {
        local_34 = puVar1;
        local_2c[0] = uVar2;
      }
    }
    local_30 = 0;
    *(undefined1 *)local_34 = 0;
    local_38 = local_1c;
    if (local_34 != local_2c) {
      operator_delete(local_34);
    }
    piVar4 = (int *)CarbitECSDK::ECSDK::getInstance();
    uVar6 = (**(code **)(*piVar4 + 0x130))(piVar4,local_50,local_38);
  }
  if (local_50 != puVar7) {
    operator_delete(local_50);
  }
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))();
  }
  return uVar6;
}
