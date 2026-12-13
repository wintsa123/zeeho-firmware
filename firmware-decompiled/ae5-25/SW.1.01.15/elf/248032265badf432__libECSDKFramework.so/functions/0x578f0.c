// 功能：功能未能确认；可见对 AEvent::AEvent、std::__cxx11::string::_M_create 的调用。
// 名称：uploadEnvironmentStatus
// 地址：0x578f0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00057a18) */
/* WARNING: Removing unreachable block (ram,0x00057a24) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadEnvironmentStatus(float, float, int) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadEnvironmentStatus
          (ECSDKCarInfoManagerImpl *this,float param_1,float param_2,int param_3)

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
  int local_40 [5];

  local_50 = (AEvent *)0x0;
  local_4c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),8,0);
  local_4c = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_54 = (int *)0x13;
  local_50 = this_00;
  local_48 = local_40;
  local_48 = (int *)std::__cxx11::string::_M_create((uint *)&local_48,(uint)&local_54);
  local_40[0] = (int)local_54;
  *local_48 = 0x6e454345;
  local_48[1] = 0x6f726976;
  local_48[2] = 0x6e656d6e;
  local_48[3] = 0x61745374;
  *(undefined2 *)(local_48 + 4) = 0x7574;
  *(char *)((int)local_48 + 0x12) = 's';
  local_44 = (int)local_54;
  *(char *)((int)local_48 + (int)local_54) = '\0';
  local_54 = operator_new(0x10);
  local_54[1] = (int)param_1;
  local_54[2] = (int)param_2;
  local_54[3] = param_3;
  *local_54 = (int)&PTR__Content_000a2084;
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
