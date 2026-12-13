// 功能：ECSDKOTAManagerImpl：处理 StartOTAUpdate。
// 名称：handleStartOTAUpdate
// 地址：0x64b40
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00064d1e) */
/* ECSDKFrameWork::ECSDKOTAManagerImpl::handleStartOTAUpdate(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKOTAManagerImpl::handleStartOTAUpdate
          (ECSDKOTAManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  int *piVar2;
  pointer_____offset_0x8___ *this_00;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  AEvent *this_01;
  int *piVar7;
  undefined4 uVar8;
  void *local_4c;
  int *local_44;
  int *local_40 [2];
  int aiStack_38 [5];

  local_44 = (int *)0x0;
  this_01 = *(AEvent **)param_1;
  local_40[0] = aiStack_38;
  FUN_00064684((string *)local_40,"softwareIds","");
  iVar1 = AEvent::findVariant(this_01,(string *)local_40,(ECVariant *)&local_44);
  if (local_40[0] != aiStack_38) {
    operator_delete(local_40[0]);
  }
  if (iVar1 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:handleStartOTAUpdate find INT32 error");
    uVar8 = 0xfffffffe;
    goto LAB_00064b92;
  }
  if (local_44 == (int *)0x0) {
    this_00 = &void::typeinfo;
  }
  else if (*(code **)(*local_44 + 8) ==
           ECVariant::
           Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::type) {
    this_00 = &std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::typeinfo;
  }
  else {
    this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_44 + 8))();
  }
  iVar1 = std::type_info::operator==
                    ((type_info *)this_00,
                     (type_info *)
                     &std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
                      typeinfo);
  piVar3 = local_44;
  if ((iVar1 == 0) || (local_44 == (int *)0xfffffffc)) {
    puVar5 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar5 = &PTR__ECBadVarCast_000a1ae0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar5,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
  }
  piVar4 = (int *)local_44[1];
  piVar7 = (int *)local_44[2];
  uVar6 = ((int)piVar7 - (int)piVar4 >> 3) * -0x55555555;
  piVar2 = (int *)0x0;
  if (uVar6 != 0) {
    if (0xaaaaaaa < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    piVar2 = operator_new((int)piVar7 - (int)piVar4);
    piVar4 = (int *)piVar3[1];
    piVar7 = (int *)piVar3[2];
  }
  piVar3 = piVar2;
  if (piVar4 == piVar7) {
LAB_00064cde:
    ecLog(0x10,3,&DAT_0007d1e0,
          "[ECSDKOTAManagerImpl]:handleStartOTAUpdate idList is none, so update ALL");
    uVar6 = 0xffffffff;
    local_4c = (void *)0x0;
  }
  else {
    do {
      if (piVar3 != (int *)0x0) {
        *piVar3 = (int)(piVar3 + 2);
        FUN_00064684(piVar3,*piVar4,piVar4[1] + *piVar4);
      }
      piVar4 = piVar4 + 6;
      piVar3 = piVar3 + 6;
    } while (piVar7 != piVar4);
    iVar1 = (int)piVar3 - (int)piVar2 >> 3;
    uVar6 = iVar1 * -0x55555555;
    if (piVar3 == piVar2) goto LAB_00064cde;
    if (0x1ffffffe < uVar6) {
      __cxa_throw_bad_array_new_length();
      if (local_40[0] != piVar3) {
        operator_delete(local_40[0]);
      }
      for (puVar5 = (undefined4 *)0x0; puVar5 != (undefined4 *)0x0; puVar5 = puVar5 + 6) {
        if ((undefined4 *)*puVar5 != puVar5 + 2) {
          operator_delete((undefined4 *)*puVar5);
        }
      }
      if (local_44 != (int *)0x0) {
        (**(code **)(*local_44 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    local_4c = operator_new__(iVar1 * -0x55555554);
    if (uVar6 != 0) {
      piVar4 = (int *)((int)local_4c + -4);
      piVar7 = piVar2;
      do {
        iVar1 = *piVar7;
        piVar4 = piVar4 + 1;
        *piVar4 = iVar1;
        ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:handleStartOTAUpdate id:%s",iVar1);
        piVar7 = piVar7 + 6;
      } while (piVar7 != (int *)(((int)piVar3 - (int)piVar2) + (int)piVar2));
    }
  }
  piVar4 = (int *)CarbitECSDK::ECSDK::getInstance();
  uVar8 = (**(code **)(*piVar4 + 0x120))(piVar4,local_4c,uVar6);
  if (local_4c != (void *)0x0) {
    operator_delete__(local_4c);
  }
  if (piVar2 != piVar3) {
    piVar7 = piVar2 + 2;
    piVar4 = piVar2;
    do {
      if ((int *)piVar7[-2] != piVar7) {
        operator_delete((int *)piVar7[-2]);
      }
      piVar4 = piVar4 + 6;
      piVar7 = piVar7 + 6;
    } while (piVar3 != piVar4);
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
LAB_00064b92:
  if (local_44 != (int *)0x0) {
    (**(code **)(*local_44 + 4))();
  }
  return uVar8;
}
