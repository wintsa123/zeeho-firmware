// 功能：功能未能确认；可见对 AEvent::AEvent、std::__cxx11::string::_M_create 的调用。
// 名称：uploadGyroscopeStatus
// 地址：0x5844c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00058570) */
/* WARNING: Removing unreachable block (ram,0x0005857c) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadGyroscopeStatus(float, float, float) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadGyroscopeStatus
          (ECSDKCarInfoManagerImpl *this,float param_1,float param_2,float param_3)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  int iVar3;
  int *piVar4;
  int *local_5c;
  AEvent *local_58;
  int *local_54;
  int *local_50;
  int local_4c;
  int local_48 [5];

  local_58 = (AEvent *)0x0;
  local_54 = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0xf,0);
  local_54 = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_5c = (int *)0x11;
  local_58 = this_00;
  local_50 = local_48;
  local_50 = (int *)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_5c);
  local_48[0] = (int)local_5c;
  *local_50 = 0x79474345;
  local_50[1] = 0x63736f72;
  local_50[2] = 0x5365706f;
  *(char *)(local_50 + 4) = 's';
  local_50[3] = 0x75746174;
  local_4c = (int)local_5c;
  *(char *)((int)local_50 + (int)local_5c) = '\0';
  local_5c = operator_new(0x10);
  local_5c[1] = (int)param_1;
  local_5c[2] = (int)param_2;
  local_5c[3] = (int)param_3;
  *local_5c = (int)&PTR__Content_000a2114;
  AEvent::setVariant(this_00,(string *)&local_50,(ECVariant *)&local_5c);
  if (local_5c != (int *)0x0) {
    (**(code **)(*local_5c + 4))();
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_58);
  piVar2 = local_54;
  if (local_54 != (int *)0x0) {
    piVar4 = local_54 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_54 + 8))(local_54);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return 0;
}
