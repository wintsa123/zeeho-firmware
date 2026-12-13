// 功能：功能未能确认；可见对 AEvent::AEvent、builtin_strncpy 的调用。
// 名称：uploadDoorStatus
// 地址：0x57d88
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00057eb0) */
/* WARNING: Removing unreachable block (ram,0x00057ebc) */
/* ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadDoorStatus(bool, bool, std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::uploadDoorStatus
          (ECSDKCarInfoManagerImpl *this,bool param_1,bool param_2,vector *param_3)

{
  bool bVar1;
  int *piVar2;
  AEvent *this_00;
  void *__dest;
  int iVar3;
  size_t __n;
  int *piVar4;
  uint uVar5;
  int *local_54;
  AEvent *local_50;
  int *local_4c;
  undefined1 local_48;
  undefined1 local_47;
  void *local_44;
  int iStack_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 uStack_34;
  char local_30 [16];

  local_44 = (void *)0x0;
  iStack_40 = 0;
  local_3c = 0;
  local_48 = param_1;
  local_47 = param_2;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_44,param_3);
  local_50 = (AEvent *)0x0;
  local_4c = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0xb,0);
  local_4c = piVar2;
  this_00 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  uStack_34 = 0xc;
  builtin_strncpy(local_30,"ECDoorStatus",0xd);
  local_50 = this_00;
  local_38 = local_30;
  piVar2 = operator_new(0x14);
  uVar5 = iStack_40 - (int)local_44;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  *piVar2 = (int)&PTR__Content_000a20b4;
  *(undefined1 *)(piVar2 + 1) = local_48;
  *(undefined1 *)((int)piVar2 + 5) = local_47;
  __dest = (void *)0x0;
  __n = 0;
  if (uVar5 != 0) {
    __dest = operator_new(uVar5);
    __n = iStack_40 - (int)local_44;
  }
  piVar2[2] = (int)__dest;
  piVar2[3] = (int)__dest;
  piVar2[4] = uVar5 + (int)__dest;
  if (__n != 0) {
    __dest = memmove(__dest,local_44,__n);
  }
  piVar2[3] = (int)__dest + __n;
  local_54 = piVar2;
  AEvent::setVariant(this_00,(string *)&local_38,(ECVariant *)&local_54);
  if (local_54 != (int *)0x0) {
    (**(code **)(*local_54 + 4))();
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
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
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  return 0;
}
