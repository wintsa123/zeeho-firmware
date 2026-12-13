// 功能：ECCallback：处理 TransportStopedByApp 事件。
// 名称：onTransportStopedByApp
// 地址：0x497b8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onTransportStopedByApp() */

void __thiscall ECSDKFrameWork::ECCallback::onTransportStopedByApp(ECCallback *this)

{
  AEvent *this_00;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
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

  ecLog(0x10,1,"DEBUG","[ECCallback]onTransportStopedByApp");
  local_60 = (AEvent *)0x0;
  local_5c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var1 = operator_new(0x2c);
  *(int *)(p_Var1 + 4) = 1;
  *(int *)(p_Var1 + 8) = 1;
  *(undefined ***)p_Var1 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var1 + 0xc),2,0);
  local_5c = p_Var1;
  local_60 = (AEvent *)
             (**(code **)(*(int *)p_Var1 + 0x10))(p_Var1,&std::_Sp_make_shared_tag::typeinfo);
  local_58 = auStack_50;
  FUN_00043104(&local_58,"onTransportStopedByApp","");
  this_00 = local_60;
  local_40 = auStack_38;
  FUN_00043104((string *)&local_40,"OptType","");
  piVar2 = operator_new(0x1c);
  *piVar2 = (int)&PTR__Content_000a17d8;
  piVar2[1] = (int)(piVar2 + 3);
  FUN_00043104(piVar2 + 1,local_58,local_58 + local_54);
  local_64 = piVar2;
  AEvent::setVariant(this_00,(string *)&local_40,(ECVariant *)&local_64);
  if (local_64 != (int *)0x0) {
    (**(code **)(*local_64 + 4))();
  }
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  piVar2 = (int *)ECSDKMirrorManager::getInstance();
  (**(code **)(*piVar2 + 0x10))();
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8c) = 1;
  DataMemoryBarrier(0x1b);
  piVar2 = (int *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*piVar2 + 8))(piVar2,&local_60);
  iVar3 = ECSDKFramework::getInstance();
  pcVar4 = *(code **)(*(int *)(iVar3 + 8) + 0x10);
  local_40 = (undefined1 *)0x0;
  local_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var1 = operator_new(0x2c);
  *(int *)(p_Var1 + 4) = 1;
  *(int *)(p_Var1 + 8) = 1;
  *(undefined ***)p_Var1 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var1 + 0xc),7,0);
  local_3c = p_Var1;
  local_40 = (undefined1 *)
             (**(code **)(*(int *)p_Var1 + 0x10))(p_Var1,&std::_Sp_make_shared_tag::typeinfo);
  (*pcVar4)(iVar3 + 8,(string *)&local_40);
  if (local_3c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_3c);
  }
  iVar3 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance();
  if (*(char *)(iVar3 + 0x2784) != '\0') {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (*(char *)(*(int *)(this + 4) + 0x8d) != '\0') {
      iVar3 = ECSDKFramework::getInstance();
      pcVar4 = *(code **)(*(int *)(iVar3 + 8) + 0x10);
      local_64 = (int *)0x4;
      std::__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2>::
      __shared_ptr<std::allocator<AEvent>,ECSDKFrameWork::ECSdkFun>
                ((__shared_ptr<AEvent,(__gnu_cxx::_Lock_policy)2> *)&local_40,0,auStack_68,
                 (ECVariant *)&local_64);
      (*pcVar4)(iVar3 + 8,(string *)&local_40);
      if (local_3c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_3c);
      }
    }
  }
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  if (local_5c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_5c);
  }
  return;
}
