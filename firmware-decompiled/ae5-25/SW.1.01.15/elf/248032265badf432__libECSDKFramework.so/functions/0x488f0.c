// 功能：ECCallback：处理 PhoneAppExited 事件。
// 名称：onPhoneAppExited
// 地址：0x488f0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAppExited() */

void __thiscall ECSDKFrameWork::ECCallback::onPhoneAppExited(ECCallback *this)

{
  bool bVar1;
  AEvent *pAVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  int *piVar4;
  int iVar5;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var6;
  code *pcVar7;
  int *local_64;
  AEvent *local_60;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_5c;
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_3c;
  undefined1 auStack_38 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]onPhoneAppExited");
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8a) = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8b) = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8e) = 0;
  DataMemoryBarrier(0x1b);
  local_60 = (AEvent *)0x0;
  local_5c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x2c);
  *(int *)(p_Var3 + 4) = 1;
  *(int *)(p_Var3 + 8) = 1;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var3 + 0xc),2,0);
  local_5c = p_Var3;
  local_60 = (AEvent *)
             (**(code **)(*(int *)p_Var3 + 0x10))(p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  local_58 = auStack_50;
  FUN_00043104(&local_58,"onPhoneAppExited","");
  pAVar2 = local_60;
  local_40 = auStack_38;
  FUN_00043104((string *)&local_40,"OptType","");
  piVar4 = operator_new(0x1c);
  *piVar4 = (int)&PTR__Content_000a17d8;
  piVar4[1] = (int)(piVar4 + 3);
  FUN_00043104(piVar4 + 1,local_58,local_58 + local_54);
  local_64 = piVar4;
  AEvent::setVariant(pAVar2,(string *)&local_40,(ECVariant *)&local_64);
  if (local_64 != (int *)0x0) {
    (**(code **)(*local_64 + 4))();
  }
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  piVar4 = (int *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*piVar4 + 8))(piVar4,&local_60);
  iVar5 = ECSDKFramework::getInstance();
  pcVar7 = *(code **)(*(int *)(iVar5 + 8) + 0x10);
  local_40 = (undefined1 *)0x0;
  local_3c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var3 = operator_new(0x2c);
  *(int *)(p_Var3 + 4) = 1;
  *(int *)(p_Var3 + 8) = 1;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var3 + 0xc),7,0);
  local_3c = p_Var3;
  local_40 = (undefined1 *)
             (**(code **)(*(int *)p_Var3 + 0x10))(p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  (*pcVar7)(iVar5 + 8,(string *)&local_40);
  if (local_3c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_3c);
  }
  usleep(200000);
  p_Var6 = operator_new(0x2c);
  *(int *)(p_Var6 + 4) = 1;
  *(int *)(p_Var6 + 8) = 1;
  *(undefined ***)p_Var6 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var6 + 0xc),6,0);
  local_60 = (AEvent *)
             (**(code **)(*(int *)p_Var6 + 0x10))(p_Var6,&std::_Sp_make_shared_tag::typeinfo);
  p_Var3 = local_5c;
  bVar1 = local_5c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  local_5c = p_Var6;
  if (bVar1) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Var3);
  }
  pAVar2 = local_60;
  local_40 = auStack_38;
  FUN_00043104((string *)&local_40,"ECTransportType","");
  AEvent::setInt32(pAVar2,(string *)&local_40,*(int *)(*(int *)(this + 4) + 0xf0));
  if (local_40 != auStack_38) {
    operator_delete(local_40);
  }
  iVar5 = ECSDKFramework::getInstance();
  (**(code **)(*(int *)(iVar5 + 8) + 0x10))(iVar5 + 8,&local_60);
  if (local_58 != auStack_50) {
    operator_delete(local_58);
  }
  if (local_5c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_5c);
  }
  return;
}
