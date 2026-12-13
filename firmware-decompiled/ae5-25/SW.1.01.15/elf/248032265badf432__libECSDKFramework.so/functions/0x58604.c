// 功能：功能未能确认；可见对 AEvent::AEvent、std::__cxx11::string::_M_create 的调用。
// 名称：uploadGpsSatelliteStatus
// 地址：0x58604
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000588d8) */
/* WARNING: Removing unreachable block (ram,0x000588e4) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadGpsSatelliteStatus(int, int, std::vector<int,
   std::allocator<int> > const&, std::vector<int, std::allocator<int> > const&, std::vector<unsigned
   char, std::allocator<unsigned char> > const&, std::vector<float, std::allocator<float> > const&,
   std::vector<float, std::allocator<float> >&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadGpsSatelliteStatus
          (ECSDKCarInfoManagerImpl *this,int param_1,int param_2,vector *param_3,vector *param_4,
          vector *param_5,vector *param_6,vector *param_7)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  size_t local_94;
  int *local_90;
  AEvent *local_8c;
  int *local_88;
  int *local_84;
  int local_80;
  int local_7c [4];
  int local_6c;
  int local_68;
  void *local_64;
  void *local_60;
  undefined4 uStack_5c;
  void *local_58;
  void *local_54;
  undefined4 local_50;
  void *local_4c;
  int local_48;
  undefined4 uStack_44;
  void *local_40;
  void *local_3c;
  undefined4 local_38;
  void *local_34;
  void *local_30;
  undefined4 uStack_2c;

  local_64 = (void *)0x0;
  local_60 = (void *)0x0;
  uStack_5c = 0;
  local_58 = (void *)0x0;
  local_54 = (void *)0x0;
  local_50 = 0;
  local_4c = (void *)0x0;
  local_48 = 0;
  uStack_44 = 0;
  local_40 = (void *)0x0;
  local_3c = (void *)0x0;
  local_38 = 0;
  local_34 = (void *)0x0;
  local_30 = (void *)0x0;
  uStack_2c = 0;
  local_6c = param_1;
  local_68 = param_2;
  std::vector<int,std::allocator<int>>::operator=
            ((vector<int,std::allocator<int>> *)&local_64,param_3);
  std::vector<int,std::allocator<int>>::operator=
            ((vector<int,std::allocator<int>> *)&local_58,param_4);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_4c,param_5);
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)&local_40,param_6);
  std::vector<float,std::allocator<float>>::operator=
            ((vector<float,std::allocator<float>> *)&local_34,param_7);
  local_8c = (AEvent *)0x0;
  local_88 = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0x10,0);
  local_88 = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_90 = (int *)0x14;
  local_8c = this_00;
  local_84 = local_7c;
  local_84 = (int *)std::__cxx11::string::_M_create((uint *)&local_84,(uint)&local_90);
  local_7c[0] = (int)local_90;
  *local_84 = 0x70474345;
  local_84[1] = 0x74615373;
  local_84[2] = 0x696c6c65;
  local_84[4] = 0x73757461;
  local_84[3] = 0x74536574;
  local_80 = (int)local_90;
  *(char *)((int)local_84 + (int)local_90) = '\0';
  piVar2 = operator_new(0x48);
  piVar2[3] = 0;
  uVar6 = (int)local_60 - (int)local_64;
  piVar2[4] = 0;
  piVar2[5] = 0;
  *piVar2 = (int)&PTR__Content_000a212c;
  piVar2[1] = local_6c;
  piVar2[2] = local_68;
  if ((int)uVar6 >> 2 == 0) {
    pvVar3 = (void *)0x0;
    local_94 = uVar6;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar3 = operator_new(uVar6);
    local_94 = (int)local_60 - (int)local_64;
  }
  piVar2[3] = (int)pvVar3;
  piVar2[4] = (int)pvVar3;
  piVar2[5] = uVar6 + (int)pvVar3;
  if (local_60 != local_64) {
    pvVar3 = memmove(pvVar3,local_64,local_94);
  }
  piVar2[6] = 0;
  piVar2[4] = (int)pvVar3 + local_94;
  piVar2[7] = 0;
  piVar2[8] = 0;
  uVar6 = (int)local_54 - (int)local_58;
  if ((int)uVar6 >> 2 == 0) {
    pvVar3 = (void *)0x0;
    local_94 = uVar6;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar3 = operator_new(uVar6);
    local_94 = (int)local_54 - (int)local_58;
  }
  piVar2[6] = (int)pvVar3;
  piVar2[7] = (int)pvVar3;
  piVar2[8] = uVar6 + (int)pvVar3;
  if (local_54 != local_58) {
    pvVar3 = memmove(pvVar3,local_58,local_94);
  }
  uVar6 = local_48 - (int)local_4c;
  piVar2[7] = (int)pvVar3 + local_94;
  piVar2[9] = 0;
  piVar2[10] = 0;
  piVar2[0xb] = 0;
  if (uVar6 == 0) {
    pvVar3 = (void *)0x0;
    local_94 = 0;
  }
  else {
    pvVar3 = operator_new(uVar6);
    local_94 = local_48 - (int)local_4c;
  }
  piVar2[9] = (int)pvVar3;
  piVar2[10] = (int)pvVar3;
  piVar2[0xb] = uVar6 + (int)pvVar3;
  if (local_94 != 0) {
    pvVar3 = memmove(pvVar3,local_4c,local_94);
  }
  piVar2[0xc] = 0;
  piVar2[10] = (int)pvVar3 + local_94;
  piVar2[0xd] = 0;
  piVar2[0xe] = 0;
  uVar6 = (int)local_3c - (int)local_40;
  if ((int)uVar6 >> 2 == 0) {
    pvVar3 = (void *)0x0;
    local_94 = uVar6;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar3 = operator_new(uVar6);
    local_94 = (int)local_3c - (int)local_40;
  }
  piVar2[0xc] = (int)pvVar3;
  piVar2[0xd] = (int)pvVar3;
  piVar2[0xe] = uVar6 + (int)pvVar3;
  if (local_3c != local_40) {
    pvVar3 = memmove(pvVar3,local_40,local_94);
  }
  piVar2[0xf] = 0;
  piVar2[0xd] = (int)pvVar3 + local_94;
  piVar2[0x10] = 0;
  piVar2[0x11] = 0;
  uVar6 = (int)local_30 - (int)local_34;
  if ((int)uVar6 >> 2 == 0) {
    pvVar3 = (void *)0x0;
    local_94 = uVar6;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pvVar3 = operator_new(uVar6);
    local_94 = (int)local_30 - (int)local_34;
  }
  piVar2[0xf] = (int)pvVar3;
  piVar2[0x10] = (int)pvVar3;
  piVar2[0x11] = uVar6 + (int)pvVar3;
  if (local_30 != local_34) {
    pvVar3 = memmove(pvVar3,local_34,local_94);
  }
  piVar2[0x10] = (int)pvVar3 + local_94;
  local_90 = piVar2;
  AEvent::setVariant(this_00,(string *)&local_84,(ECVariant *)&local_90);
  if (local_90 != (int *)0x0) {
    (**(code **)(*local_90 + 4))();
  }
  if (local_84 != local_7c) {
    operator_delete(local_84);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_8c);
  piVar2 = local_88;
  if (local_88 != (int *)0x0) {
    piVar5 = local_88 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_88 + 8))(local_88);
      DataMemoryBarrier(0x1b);
      piVar5 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
  }
  if (local_40 != (void *)0x0) {
    operator_delete(local_40);
  }
  if (local_4c != (void *)0x0) {
    operator_delete(local_4c);
  }
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
  }
  if (local_64 != (void *)0x0) {
    operator_delete(local_64);
  }
  return 0;
}
