// 功能：ECCallback：处理 PhoneDisconnected 事件。
// 名称：onPhoneDisconnected
// 地址：0x494ec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneDisconnected(int) */

void __thiscall ECSDKFrameWork::ECCallback::onPhoneDisconnected(ECCallback *this,int param_1)

{
  AEvent *this_00;
  string *psVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined1 auStack_68 [4];
  int *local_64;
  AEvent *local_60;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_5c;
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_3c;
  undefined1 auStack_38 [20];

  DAT_000a6670 = DAT_000a6670 + 1;
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneDisconnected count = %d, errCode = %d",DAT_000a6670,
        param_1);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x88) = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x89) = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8a) = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8b) = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8e) = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8c) = 1;
  DataMemoryBarrier(0x1b);
  psVar1 = (string *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  local_40 = auStack_38;
  FUN_00043104((string *)&local_40,"");
  ECSDKFrameContext::setTransportIp(psVar1);
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  local_60 = (AEvent *)0x0;
  local_5c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x2c);
  *(int *)(p_Var2 + 4) = 1;
  *(int *)(p_Var2 + 8) = 1;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var2 + 0xc),2,0);
  local_5c = p_Var2;
  local_60 = (AEvent *)
             (**(code **)(*(int *)p_Var2 + 0x10))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  local_58 = auStack_50;
  FUN_00043104(&local_58,"onPhoneDisconnected","");
  this_00 = local_60;
  local_40 = auStack_38;
  FUN_00043104((string *)&local_40,"OptType","");
  piVar3 = operator_new(0x1c);
  *piVar3 = (int)&PTR__Content_000a17d8;
  piVar3[1] = (int)(piVar3 + 3);
  FUN_00043104(piVar3 + 1,local_58,local_58 + local_54);
  local_64 = piVar3;
  AEvent::setVariant(this_00,(string *)&local_40,(ECVariant *)&local_64);
  if (local_64 != (int *)0x0) {
    (**(code **)(*local_64 + 4))();
  }
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  piVar3 = (int *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*piVar3 + 8))(piVar3,&local_60);
  iVar4 = ECSDKFramework::getInstance();
  pcVar5 = *(code **)(*(int *)(iVar4 + 8) + 0x10);
  local_40 = (undefined1 *)0x0;
  local_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x2c);
  *(int *)(p_Var2 + 4) = 1;
  *(int *)(p_Var2 + 8) = 1;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var2 + 0xc),7,0);
  local_3c = p_Var2;
  local_40 = (undefined1 *)
             (**(code **)(*(int *)p_Var2 + 0x10))(p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  (*pcVar5)(iVar4 + 8,(string *)&local_40);
  if (local_3c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_3c);
  }
  iVar4 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(char *)(iVar4 + 0x2784) != '\0') {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(char *)(*(int *)(this + 4) + 0x8d) != '\0') {
      iVar4 = ECSDKFramework::getInstance();
      pcVar5 = *(code **)(*(int *)(iVar4 + 8) + 0x10);
      local_64 = (int *)0x4;
      std::__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<std::allocator<AEvent>,ECSDKFrameWork::ECSdkFun>
                ((__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2> *)&local_40,0,auStack_68,
                 (ECVariant *)&local_64);
      (*pcVar5)(iVar4 + 8,(string *)&local_40);
      if (local_3c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_3c);
      }
    }
  }
  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneDisconnected_end");
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  if (local_5c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_5c);
  }
  return;
}
