// 功能：功能未能确认；可见对 AEvent::AEvent、std::__cxx11::string::_M_create 的调用。
// 名称：uploadCompassBearing
// 地址：0x56e90
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00056fa6) */
/* WARNING: Removing unreachable block (ram,0x00056fb2) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadCompassBearing(float, float, float) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadCompassBearing
          (ECSDKCarInfoManagerImpl *this,float param_1,float param_2,float param_3)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  int iVar3;
  int *piVar4;
  int *local_54;
  AEvent *local_50;
  int *local_4c;
  int *local_48;
  int local_44;
  int local_40 [4];

  local_50 = (AEvent *)0x0;
  local_4c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),1,0);
  local_4c = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_54 = (int *)0x10;
  local_50 = this_00;
  local_48 = local_40;
  local_48 = (int *)std::__cxx11::string::_M_create((uint *)&local_48,(uint)&local_54);
  local_48[3] = 0x676e6972;
  local_40[0] = (int)local_54;
  *local_48 = 0x6f434345;
  local_48[1] = 0x7361706d;
  local_48[2] = 0x61654273;
  local_44 = (int)local_54;
  *(char *)((int)local_48 + (int)local_54) = '\0';
  local_54 = operator_new(0x10);
  local_54[1] = (int)param_1;
  local_54[2] = (int)param_2;
  local_54[3] = (int)param_3;
  *local_54 = (int)&PTR__Content_000a1ff4;
  AEvent::setVariant(this_00,(string *)&local_48,(ECVariant *)&local_54);
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))();
  }
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_50);
  piVar2 = local_4c;
  if (local_4c != (int *)0x0) {
    piVar4 = local_4c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_4c + 8))(local_4c);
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
