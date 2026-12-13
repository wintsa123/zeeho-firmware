// 功能：P2CService：处理 CustomData。
// 名称：handleCustomData
// 地址：0x10dfac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleCustomData(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleCustomData
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  int iVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  char *pcVar3;
  undefined1 auStack_54 [4];
  uint *local_50;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_4c;
  AEvent *local_48;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_44;
  undefined4 local_40 [3];
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  local_34 = *(undefined4 *)(param_1 + 0xc);
  local_40[0] = 0x202f1;
  iVar1 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_40,(void *)0x0,0);
  if (iVar1 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "P2CService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleCustomData: sendCMD failed, cmdType: 0x%X",pcVar3,0x202f1);
  }
  local_50 = (uint *)0x0;
  local_4c = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var2 = operator_new(0x18);
  *(int *)(p_Var2 + 4) = 1;
  *(int *)(p_Var2 + 8) = 1;
  *(undefined ***)p_Var2 = &PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(p_Var2 + 0xc),param_3);
  local_4c = p_Var2;
  local_50 = (uint *)(**(code **)(*(int *)p_Var2 + 0x10))
                               (p_Var2,&std::_Sp_make_shared_tag::typeinfo);
  if ((void *)local_50[2] != (void *)0x0) {
    memcpy((void *)local_50[2],param_2,param_3);
    *local_50 = param_3;
    local_30[0] = (undefined1 *)0x1d;
    FUN_00109c8c((shared_ptr *)&local_48,auStack_54,(string *)local_30);
    local_30[0] = auStack_28;
    FUN_00109cf0((string *)local_30,"result","");
    AEvent::setABuffer(local_48,(string *)local_30,(shared_ptr *)&local_50);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECCustomManager>::sOnceFlag,
               Singleton<CarbitECSDK::ECCustomManager>::createInstance);
    ECCustomManager::postRcvCustomData
              (Singleton<CarbitECSDK::ECCustomManager>::sInstance,(shared_ptr *)&local_48);
    if (local_44 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_44);
    }
  }
  if (local_4c != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_4c);
  }
  return 0;
}
