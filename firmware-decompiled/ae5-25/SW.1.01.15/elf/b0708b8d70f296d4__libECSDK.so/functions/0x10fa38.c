// 功能：P2CService：处理 AppHud。
// 名称：handleAppHud
// 地址：0x10fa38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0010fc00) */
/* WARNING: Removing unreachable block (ram,0x0010fc12) */
/* CarbitECSDK::P2CService::handleAppHud(CarbitECSDK::CmdBase&, void const*, unsigned int) */

undefined4 __thiscall
CarbitECSDK::P2CService::handleAppHud(P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var4;
  int *piVar5;
  int local_f8;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_f4;
  pthread_mutex_t *local_f0;
  char local_ec;
  undefined4 local_e8 [3];
  undefined4 local_dc;
  Value aVStack_d8 [28];
  Reader aRStack_bc [156];

  Json::Value::Value(aVStack_d8,0);
  Json::Reader::Reader(aRStack_bc);
  local_dc = *(undefined4 *)(param_1 + 0xc);
  local_e8[0] = 0x20111;
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_e8,(void *)0x0,0);
  if (iVar2 != 0) {
    if (*(code **)(*(int *)this + 0x14) == getName + 1) {
      pcVar3 = "P2CService";
    }
    else {
      pcVar3 = (char *)(**(code **)(*(int *)this + 0x14))(this);
    }
    ecLog(1,4,"ERROR","[%s]handleAppHud: sendCMD failed, cmdType: 0x%X",pcVar3,0x20111);
  }
  local_f8 = 0;
  local_f4 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
  p_Var4 = operator_new(0x18);
  *(int *)(p_Var4 + 4) = 1;
  *(int *)(p_Var4 + 8) = 1;
  *(undefined ***)p_Var4 = &PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(p_Var4 + 0xc),param_3);
  local_f4 = p_Var4;
  local_f8 = (**(code **)(*(int *)p_Var4 + 0x10))(p_Var4,&std::_Sp_make_shared_tag::typeinfo);
  memcpy(*(void **)(local_f8 + 8),param_2,param_3);
  local_f0 = (pthread_mutex_t *)(this + 0x260);
  local_ec = 0;
  iVar2 = pthread_mutex_lock(local_f0);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  piVar5 = *(int **)(this + 0xf0);
  local_ec = '\x01';
  if (200 < (uint)(((int)piVar5 - *(int *)(this + 0xf4) >> 3) +
                   ((*(int *)(this + 0xfc) - *(int *)(this + 0xec) >> 2) + -1) * 0x40 +
                  (*(int *)(this + 0xe8) - *(int *)(this + 0xe0) >> 3))) {
    ecLog(1,4,"ERROR","[%s]handleAppHud: the hud queue is oversized");
    goto joined_r0x0010fbd8;
  }
  if (piVar5 == (int *)(*(int *)(this + 0xf8) + -8)) {
    std::
    deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
    ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::ABuffer>const&>
              ((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                *)(this + 0xd8),(shared_ptr *)&local_f8);
LAB_0010fbb6:
    if (local_ec == '\0') {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(1);
    }
  }
  else if (piVar5 == (int *)0x0) {
    *(undefined4 *)(this + 0xf0) = 8;
  }
  else {
    *piVar5 = local_f8;
    piVar5[1] = (int)local_f4;
    if (local_f4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var4 = local_f4 + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var4);
        bVar1 = (bool)hasExclusiveAccess(p_Var4);
      } while (!bVar1);
      *(int *)p_Var4 = *(int *)p_Var4 + 1;
      DataMemoryBarrier(0x1b);
      *(int *)(this + 0xf0) = *(int *)(this + 0xf0) + 8;
      goto LAB_0010fbb6;
    }
    *(int **)(this + 0xf0) = piVar5 + 2;
  }
  if (local_f0 != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(local_f0);
    local_ec = '\0';
  }
  std::condition_variable::notify_all((condition_variable *)(this + 0x1b8));
joined_r0x0010fbd8:
  if ((local_ec != '\0') && (local_f0 != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(local_f0);
  }
  if (local_f4 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_f4);
  }
  Json::Reader::~Reader(aRStack_bc);
  Json::Value::~Value(aVStack_d8);
  return 0;
}
