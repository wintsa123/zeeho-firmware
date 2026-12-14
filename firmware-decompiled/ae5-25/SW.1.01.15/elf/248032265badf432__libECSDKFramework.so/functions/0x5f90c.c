// 功能：ECSDKFrameworkImpl::bindTransportWifiDevice，构造 WiFi 绑定事件并投递。
// 名称：bindTransportWifiDevice
// 地址：0x5f90c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005fa26) */
/* WARNING: Removing unreachable block (ram,0x0005fa32) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::bindTransportWifiDevice(ECSDKFrameWork::ECTransportType,
   std::__cxx11::string const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::bindTransportWifiDevice
          (ECSDKFrameworkImpl *this,int param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  AEvent *pAVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *local_44;
  AEvent *local_40;
  int *local_3c;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:bindTransportWifiDevice type=%d, ip=%s",param_2,
        *param_3);
  local_40 = (AEvent *)0x0;
  local_3c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0x1b,0);
  local_3c = piVar2;
  pAVar3 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_40 = pAVar3;
  local_38[0] = auStack_30;
  FUN_0005de18((string *)local_38,&DAT_000802c4,&DAT_000802c8);
  AEvent::setInt32(pAVar3,(string *)local_38,param_2);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  pAVar3 = local_40;
  local_38[0] = auStack_30;
  FUN_0005de18((string *)local_38,"phoneIp","");
  piVar2 = operator_new(0x1c);
  iVar4 = *param_3;
  iVar5 = param_3[1];
  *piVar2 = (int)&PTR__Content_000a17d8;
  piVar2[1] = (int)(piVar2 + 3);
  FUN_0005de18(piVar2 + 1,iVar4,iVar5 + iVar4);
  local_44 = piVar2;
  AEvent::setVariant(pAVar3,(string *)local_38,(ECVariant *)&local_44);
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))();
  }
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_40);
  piVar2 = local_3c;
  if (local_3c != (int *)0x0) {
    piVar6 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_3c + 8))(local_3c);
      DataMemoryBarrier(0x1b);
      piVar6 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar6);
        iVar4 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return 0;
}
