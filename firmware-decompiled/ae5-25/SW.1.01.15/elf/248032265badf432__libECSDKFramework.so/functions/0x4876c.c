// 功能：ECCallback：处理 LicenseAuthSuccess 事件。
// 名称：onLicenseAuthSuccess
// 地址：0x4876c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onLicenseAuthSuccess(int, char const*) */

void __thiscall
ECSDKFrameWork::ECCallback::onLicenseAuthSuccess(ECCallback *this,int param_1,char *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  AEvent *pAVar2;
  size_t sVar3;
  int *piVar4;
  char *pcVar5;
  int *local_5c;
  AEvent *local_58;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_54;
  undefined1 *local_50;
  int local_4c;
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  ecLog(0x10,1,"DEBUG","[ECCallback]onLicenseAuthSuccess: code=%x, msg=%s",param_1,param_2);
  local_58 = (AEvent *)0x0;
  local_54 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var1 = operator_new(0x2c);
  *(int *)(p_Var1 + 4) = 1;
  *(int *)(p_Var1 + 8) = 1;
  *(undefined ***)p_Var1 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var1 + 0xc),6,0);
  local_54 = p_Var1;
  pAVar2 = (AEvent *)
           (**(code **)(*(int *)p_Var1 + 0x10))(p_Var1,&std::_Sp_make_shared_tag::typeinfo);
  local_58 = pAVar2;
  local_38[0] = auStack_30;
  FUN_00043104((string *)local_38,&DAT_0007e624,&DAT_0007e628);
  AEvent::setInt32(pAVar2,(string *)local_38,param_1);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  pAVar2 = local_58;
  local_38[0] = auStack_30;
  FUN_00043104((string *)local_38,"msg","");
  pcVar5 = (char *)0xffffffff;
  local_50 = auStack_48;
  if (param_2 != (char *)0x0) {
    sVar3 = strlen(param_2);
    pcVar5 = param_2 + sVar3;
  }
  FUN_00043104(&local_50,param_2,pcVar5);
  piVar4 = operator_new(0x1c);
  *piVar4 = (int)&PTR__Content_000a17d8;
  piVar4[1] = (int)(piVar4 + 3);
  FUN_00043104(piVar4 + 1,local_50,local_50 + local_4c);
  local_5c = piVar4;
  AEvent::setVariant(pAVar2,(string *)local_38,(ECVariant *)&local_5c);
  if (local_5c != (int *)0x0) {
    (**(code **)(*local_5c + 4))();
  }
  if (local_50 != auStack_48) {
    operator_delete(local_50);
  }
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  piVar4 = (int *)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance();
  (**(code **)(*piVar4 + 8))(piVar4,&local_58);
  if (local_54 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_54);
  }
  return;
}
