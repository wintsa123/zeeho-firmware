// 功能：功能未能确认；可见对 AEvent::AEvent、std::__cxx11::string::_M_create 的调用。
// 名称：uploadAccelerometerStatus
// 地址：0x58298
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000583b4) */
/* WARNING: Removing unreachable block (ram,0x000583c0) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadAccelerometerStatus(int, int, int) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadAccelerometerStatus
          (ECSDKCarInfoManagerImpl *this,int param_1,int param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  int iVar3;
  int *piVar4;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  int *local_40;
  int local_3c;
  int local_38 [5];

  local_48 = (AEvent *)0x0;
  local_44 = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0xe,0);
  local_44 = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_4c = (int *)0x15;
  local_48 = this_00;
  local_40 = local_38;
  local_40 = (int *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_4c);
  local_38[0] = (int)local_4c;
  *local_40 = 0x63414345;
  local_40[1] = 0x656c6563;
  local_40[2] = 0x656d6f72;
  local_40[4] = 0x75746174;
  local_40[3] = 0x53726574;
  *(char *)(local_40 + 5) = 's';
  local_3c = (int)local_4c;
  *(char *)((int)local_40 + (int)local_4c) = '\0';
  local_4c = operator_new(0x10);
  local_4c[1] = param_1;
  *local_4c = (int)&PTR__Content_000a20fc;
  local_4c[2] = param_2;
  local_4c[3] = param_3;
  AEvent::setVariant(this_00,(string *)&local_40,(ECVariant *)&local_4c);
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 4))();
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_48);
  piVar2 = local_44;
  if (local_44 != (int *)0x0) {
    piVar4 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_44 + 8))(local_44);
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
