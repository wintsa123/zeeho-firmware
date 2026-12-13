// 功能：功能未能确认；可见对 AEvent::AEvent、builtin_strncpy 的调用。
// 名称：uploadTirePressure
// 地址：0x580dc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000581f2) */
/* WARNING: Removing unreachable block (ram,0x000581fe) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadTirePressure(std::vector<float,
   std::allocator<float> > const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadTirePressure
          (ECSDKCarInfoManagerImpl *this,vector *param_1)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  void *pvVar3;
  void *__dest;
  void *__src;
  int iVar4;
  int *piVar5;
  size_t __n;
  uint uVar6;
  int *local_44;
  AEvent *local_40;
  int *local_3c;
  char *local_38;
  undefined4 uStack_34;
  char local_30 [16];

  local_40 = (AEvent *)0x0;
  local_3c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0xd,0);
  local_3c = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  uStack_34 = 0xd;
  builtin_strncpy(local_30,"tirePressures",0xe);
  local_40 = this_00;
  local_38 = local_30;
  piVar2 = operator_new(0x10);
  __src = *(void **)param_1;
  pvVar3 = *(void **)(param_1 + 4);
  uVar6 = (int)pvVar3 - (int)__src;
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  *piVar2 = (int)&PTR__Content_000a20e4;
  if ((int)uVar6 >> 2 == 0) {
    __dest = (void *)0x0;
    __n = uVar6;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar6 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar6);
    __src = *(void **)param_1;
    pvVar3 = *(void **)(param_1 + 4);
    __n = (int)pvVar3 - (int)__src;
  }
  piVar2[1] = (int)__dest;
  piVar2[2] = (int)__dest;
  piVar2[3] = (int)__dest + uVar6;
  if (__src != pvVar3) {
    __dest = memmove(__dest,__src,__n);
  }
  piVar2[2] = (int)__dest + __n;
  local_44 = piVar2;
  AEvent::setVariant(this_00,(string *)&local_38,(ECVariant *)&local_44);
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))();
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_40);
  piVar2 = local_3c;
  if (local_3c != (int *)0x0) {
    piVar5 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_3c + 8))(local_3c);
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
  return 0;
}
