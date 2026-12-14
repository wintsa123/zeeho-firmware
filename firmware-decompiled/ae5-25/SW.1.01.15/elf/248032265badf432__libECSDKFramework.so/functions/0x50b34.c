// 功能：创建编号 0x1700 的蓝牙通话上传事件，写入 type、uploadState 与 data 后经对象回调交给分派层。
// 名称：uploadBTCallData
// 地址：0x50b34
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00050d26) */
/* WARNING: Removing unreachable block (ram,0x00050d32) */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::uploadBTCallData(ECSDKFrameWork::ECBTCallDataType,
   ECSDKFrameWork::ECBTCallDataUploadState, std::vector<ECSDKFrameWork::ECBTCallData,
   std::allocator<ECSDKFrameWork::ECBTCallData> > const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::uploadBTCallData
          (ECSDKAPPManagerImpl *this,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  AEvent *pAVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *local_64;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  local_48 = (AEvent *)0x0;
  local_44 = (int *)0x0;
  piVar2 = operator_new(0x2c);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
  AEvent::AEvent((AEvent *)(piVar2 + 3),0x1700,0);
  local_44 = piVar2;
  pAVar3 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_48 = pAVar3;
  local_40[0] = auStack_38;
  FUN_0004bf5c((string *)local_40,&DAT_000802c4,&DAT_000802c8);
  AEvent::setInt32(pAVar3,(string *)local_40,param_2);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pAVar3 = local_48;
  local_40[0] = auStack_38;
  FUN_0004bf5c((string *)local_40,"uploadState","");
  AEvent::setInt32(pAVar3,(string *)local_40,param_3);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pAVar3 = local_48;
  local_40[0] = auStack_38;
  FUN_0004bf5c((string *)local_40,&DAT_0007f498,&DAT_0007f49c);
  piVar2 = operator_new(0x10);
  piVar6 = (int *)*param_4;
  piVar8 = (int *)param_4[1];
  uVar7 = (int)piVar8 - (int)piVar6;
  piVar2[1] = 0;
  uVar4 = ((int)uVar7 >> 3) * -0x3b13b13b;
  piVar2[2] = 0;
  piVar2[3] = 0;
  *piVar2 = (int)&PTR__Content_000a1b54;
  if (uVar4 == 0) {
    local_64 = (int *)0x0;
  }
  else {
    if (0x2762762 < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_64 = operator_new(uVar7);
    piVar6 = (int *)*param_4;
    piVar8 = (int *)param_4[1];
  }
  piVar2[1] = (int)local_64;
  piVar2[3] = uVar7 + (int)local_64;
  piVar2[2] = (int)local_64;
  if (piVar8 != piVar6) {
    do {
      if (local_64 != (int *)0x0) {
        *local_64 = (int)(local_64 + 2);
        FUN_0004bf5c(local_64,*piVar6,piVar6[1] + *piVar6);
        local_64[6] = (int)(local_64 + 8);
        FUN_0004bf5c(local_64 + 6,piVar6[6],piVar6[7] + piVar6[6]);
        local_64[0xc] = (int)(local_64 + 0xe);
        FUN_0004bf5c(local_64 + 0xc,piVar6[0xc],piVar6[0xd] + piVar6[0xc]);
        local_64[0x12] = (int)(local_64 + 0x14);
        FUN_0004bf5c(local_64 + 0x12,piVar6[0x12],piVar6[0x13] + piVar6[0x12]);
        iVar5 = piVar6[0x19];
        local_64[0x18] = piVar6[0x18];
        local_64[0x19] = iVar5;
      }
      piVar6 = piVar6 + 0x1a;
      local_64 = local_64 + 0x1a;
    } while (piVar8 != piVar6);
  }
  piVar2[2] = (int)local_64;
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
      iVar5 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 1) {
      (**(code **)(*local_44 + 8))(local_44);
      DataMemoryBarrier(0x1b);
      piVar6 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar6);
        iVar5 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar5 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar5 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return 0;
}
