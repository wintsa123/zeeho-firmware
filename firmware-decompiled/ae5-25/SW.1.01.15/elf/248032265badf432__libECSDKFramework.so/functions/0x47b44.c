// 功能：ECCallback：处理 MirrorRequestReconnect 事件。
// 名称：onMirrorRequestReconnect
// 地址：0x47b44
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onMirrorRequestReconnect() */

void __thiscall ECSDKFrameWork::ECCallback::onMirrorRequestReconnect(ECCallback *this)

{
  int *piVar1;
  int iVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  code *pcVar4;
  undefined4 local_20;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_1c;

  ecLog(0x10,1,"DEBUG","[ECCallback]onMirrorRequestReconnect");
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(*(int *)(this + 4) + 0x8b) = 0;
  DataMemoryBarrier(0x1b);
  piVar1 = (int *)ECSDKMirrorManager::getInstance();
  (**(code **)(*piVar1 + 0x28))(piVar1,0);
  iVar2 = ECSDKFramework::getInstance();
  local_20 = 0;
  local_1c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  pcVar4 = *(code **)(*(int *)(iVar2 + 8) + 0x10);
  p_Var3 = operator_new(0x2c);
  *(int *)(p_Var3 + 4) = 1;
  *(int *)(p_Var3 + 8) = 1;
  *(undefined ***)p_Var3 = &PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(p_Var3 + 0xc),10,0);
  local_1c = p_Var3;
  local_20 = (**(code **)(*(int *)p_Var3 + 0x10))(p_Var3,&std::_Sp_make_shared_tag::typeinfo);
  (*pcVar4)(iVar2 + 8,&local_20);
  if (local_1c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_1c);
  }
  return;
}
