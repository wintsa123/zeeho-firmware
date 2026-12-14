// 功能：ECSDKFrameworkImpl::bindTransportDevice，按传输类型创建并绑定接入设备。
// 名称：bindTransportDevice
// 地址：0x62564
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::bindTransportDevice(ECSDKFrameWork::ECTransportType,
   ECSDKFrameWork::IECAccessDevice*) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::bindTransportDevice
          (ECSDKFrameworkImpl *this,int param_2,IECAccessDevice *param_3)

{
  int iVar1;
  int *piVar2;
  ECSDKAccessDevice *this_00;
  undefined4 *puVar3;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  iVar6 = param_2;
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:bindTransportDevice type=%d ",param_2);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x118] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:no initialized",iVar6);
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(this + 0x120);
    __aeabi_uidivmod(param_2,uVar4);
    piVar5 = *(int **)(*(int *)(this + 0x11c) + extraout_r1 * 4);
    if (piVar5 != (int *)0x0) {
      iVar6 = ((int *)*piVar5)[1];
      piVar7 = (int *)*piVar5;
      do {
        if (param_2 == iVar6) {
          if (*piVar5 != 0) {
            ecLog(0x10,3,&DAT_0007d1e0,
                  "[ECSDKFrameworkImpl]:bindTransportDevice type=%d already bind",param_2);
            uVar4 = 0xfffffffd;
            goto LAB_000625b6;
          }
          break;
        }
        piVar2 = (int *)*piVar7;
        if (piVar2 == (int *)0x0) break;
        iVar6 = piVar2[1];
        __aeabi_uidivmod(iVar6,uVar4);
        piVar5 = piVar7;
        piVar7 = piVar2;
      } while (extraout_r1 == extraout_r1_00);
    }
    this_00 = operator_new(8);
    ECSDKAccessDevice::ECSDKAccessDevice(this_00,param_3);
    piVar5 = (int *)CarbitECSDK::ECSDK::getInstance();
    iVar6 = (**(code **)(*piVar5 + 0x24))(piVar5,param_2,this_00);
    if (iVar6 == 0) {
      puVar3 = (undefined4 *)
               std::__detail::
               _Map_base<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
               ::operator[]((int *)(this + 0x11c));
      *puVar3 = this_00;
      ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:bindTransportDevice type=%d end",param_2);
      uVar4 = 0;
    }
    else {
      ecLog(0x10,4,"ERROR","[ECSDKFrameworkImpl]bindTransportDevice: failed to open transport");
      uVar4 = 0xfffffffd;
      (**(code **)(*(int *)this_00 + 4))(this_00);
    }
  }
LAB_000625b6:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x100));
  return uVar4;
}
