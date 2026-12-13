// 功能：功能未能确认；可见对 AEvent::AEvent、std::__cxx11::string::_M_create 的调用。
// 名称：uploadLocation
// 地址：0x56cb8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00056dfa) */
/* WARNING: Removing unreachable block (ram,0x00056e06) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadLocation(unsigned long long, float, float, float,
   float, float, float) */

undefined4
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadLocation
          (ulonglong param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
          float param_7)

{
  bool bVar1;
  int *piVar2;
  AEvent *this;
  int in_r2;
  int iVar3;
  int in_r3;
  int *piVar4;
  int *local_64;
  AEvent *local_60;
  int *local_5c;
  int *local_58;
  int local_54;
  int local_50 [5];

  local_60 = (AEvent *)0x0;
  local_5c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0,0);
  local_5c = piVar2;
  this = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_64 = (int *)0x11;
  local_60 = this;
  local_58 = local_50;
  local_58 = (int *)std::__cxx11::string::_M_create((uint *)&local_58,(uint)&local_64);
  local_50[0] = (int)local_64;
  *local_58 = 0x65564345;
  local_58[1] = 0x6c636968;
  local_58[2] = 0x636f4c65;
  *(char *)(local_58 + 4) = 'n';
  local_58[3] = 0x6f697461;
  local_54 = (int)local_64;
  *(char *)((int)local_58 + (int)local_64) = '\0';
  local_64 = operator_new(0x28);
  local_64[4] = (int)param_2;
  local_64[2] = in_r2;
  local_64[3] = in_r3;
  local_64[5] = (int)param_3;
  *local_64 = (int)&PTR__Content_000a1fdc;
  local_64[6] = (int)param_4;
  local_64[7] = (int)param_5;
  local_64[8] = (int)param_6;
  local_64[9] = (int)param_7;
  AEvent::setVariant(this,(string *)&local_58,(ECVariant *)&local_64);
  if (local_64 != (int *)0x0) {
    (**(code **)(*local_64 + 4))();
  }
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  (**(code **)(*(int *)((int)param_1 + 8) + 0x10))((int)param_1 + 8,&local_60);
  piVar2 = local_5c;
  if (local_5c != (int *)0x0) {
    piVar4 = local_5c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_5c + 8))(local_5c);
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
