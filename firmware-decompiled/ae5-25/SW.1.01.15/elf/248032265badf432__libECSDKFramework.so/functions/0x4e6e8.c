// 功能：ECSDKAPPManagerImpl：设置 ConnectedBTAddress。
// 名称：setConnectedBTAddress
// 地址：0x4e6e8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004e90a) */
/* WARNING: Removing unreachable block (ram,0x0004e916) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::setConnectedBTAddress(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::setConnectedBTAddress
          (ECSDKAPPManagerImpl *this,string *param_1,string *param_2,string *param_3,string *param_4
          )

{
  bool bVar1;
  int *piVar2;
  AEvent *pAVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,2,&DAT_0007eac4,
        "[ECSDKAPPManagerImpl]:setConnectedBTAddress carbtName:%s, carBtMac:%s, phoneBtName:%s, phoneBtMac:%s"
        ,*(undefined4 *)param_1,*(undefined4 *)param_2,*(undefined4 *)param_3,*(undefined4 *)param_4
       );
  local_48 = (AEvent *)0x0;
  local_44 = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0x800,0);
  local_44 = piVar2;
  pAVar3 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_48 = pAVar3;
  local_40[0] = auStack_38;
  FUN_0004bf5c((string *)local_40,"carBtName","");
  piVar2 = operator_new(0x1c);
  iVar4 = *(int *)param_1;
  iVar5 = *(int *)(param_1 + 4);
  *piVar2 = (int)&PTR__Content_000a17d8;
  piVar2[1] = (int)(piVar2 + 3);
  FUN_0004bf5c(piVar2 + 1,iVar4,iVar5 + iVar4);
  local_4c = piVar2;
  AEvent::setVariant(pAVar3,(string *)local_40,(ECVariant *)&local_4c);
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 4))();
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pAVar3 = local_48;
  local_40[0] = auStack_38;
  FUN_0004bf5c((string *)local_40,"carBtMac","");
  piVar2 = operator_new(0x1c);
  iVar4 = *(int *)param_2;
  iVar5 = *(int *)(param_2 + 4);
  *piVar2 = (int)&PTR__Content_000a17d8;
  piVar2[1] = (int)(piVar2 + 3);
  FUN_0004bf5c(piVar2 + 1,iVar4,iVar5 + iVar4);
  local_4c = piVar2;
  AEvent::setVariant(pAVar3,(string *)local_40,(ECVariant *)&local_4c);
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 4))();
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pAVar3 = local_48;
  local_40[0] = auStack_38;
  FUN_0004bf5c((string *)local_40,"phoneBtName","");
  piVar2 = operator_new(0x1c);
  iVar4 = *(int *)param_3;
  iVar5 = *(int *)(param_3 + 4);
  *piVar2 = (int)&PTR__Content_000a17d8;
  piVar2[1] = (int)(piVar2 + 3);
  FUN_0004bf5c(piVar2 + 1,iVar4,iVar5 + iVar4);
  local_4c = piVar2;
  AEvent::setVariant(pAVar3,(string *)local_40,(ECVariant *)&local_4c);
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 4))();
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pAVar3 = local_48;
  local_40[0] = auStack_38;
  FUN_0004bf5c((string *)local_40,"phoneBtMac","");
  piVar2 = operator_new(0x1c);
  iVar4 = *(int *)param_4;
  iVar5 = *(int *)(param_4 + 4);
  *piVar2 = (int)&PTR__Content_000a17d8;
  piVar2[1] = (int)(piVar2 + 3);
  FUN_0004bf5c(piVar2 + 1,iVar4,iVar5 + iVar4);
  local_4c = piVar2;
  AEvent::setVariant(pAVar3,(string *)local_40,(ECVariant *)&local_4c);
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 4))();
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  (**(code **)(*(int *)(this + 8) + 0x10))(this + 8,&local_48);
  piVar2 = local_44;
  if (local_44 != (int *)0x0) {
    piVar6 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_44 + 8))(local_44);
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
