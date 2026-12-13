// 功能：功能未能确认；可见对 AEvent::getEventType、handleStopOTAUpdate 的调用。
// 名称：callECSDKEvent
// 地址：0x64e00
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00064d1e) */
/* ECSDKFrameWork::ECSDKOTAManagerImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKOTAManagerImpl::callECSDKEvent(ECSDKOTAManagerImpl *this,shared_ptr *param_1)

{
  uint *puVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  uint **ppuVar5;
  int iVar6;
  pointer_____offset_0x8___ *this_00;
  uint **ppuVar7;
  int *piVar8;
  uint **ppuVar9;
  uint **ppuVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  AEvent *pAVar14;
  bool bVar15;
  uint *puStack_58;
  int iStack_54;
  uint *puStack_50;
  void *pvStack_4c;
  uint uStack_48;
  int *piStack_44;
  uint **appuStack_40 [2];
  uint *puStack_38;
  size_t sStack_34;
  uint auStack_30 [5];

  iVar6 = AEvent::getEventType(*(AEvent **)param_1);
  if (iVar6 != 0x3000) {
    if (iVar6 == 0x4000) {
      handleStopOTAUpdate((shared_ptr *)this);
      return 0;
    }
    if (iVar6 != 0x2000) {
      AEvent::getEventType(*(AEvent **)param_1);
      ecLog(0x10,1,"DEBUG","[ECSDKOTAManagerImpl]:callSdkFun:invalid Event:%d");
      return 0;
    }
    pAVar14 = *(AEvent **)param_1;
    puStack_58 = (uint *)0x0;
    iStack_54 = 0;
    puStack_50 = &uStack_48;
    FUN_00064684((string *)&puStack_50,"language","");
    iVar6 = AEvent::findInt32(pAVar14,(string *)&puStack_50,(int *)&puStack_58);
    if (iVar6 == 0) {
      if (puStack_50 != &uStack_48) {
        operator_delete(puStack_50);
      }
    }
    else {
      pAVar14 = *(AEvent **)param_1;
      puStack_38 = auStack_30;
      FUN_00064684((string *)&puStack_38,&DAT_00085b88,&DAT_00085b8c);
      iVar6 = AEvent::findInt32(pAVar14,(string *)&puStack_38,&iStack_54);
      if (puStack_38 != auStack_30) {
        operator_delete(puStack_38);
      }
      if (puStack_50 != &uStack_48) {
        operator_delete(puStack_50);
      }
      if (iVar6 != 0) {
        ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:handleCheckOTAUpdate language:%d,mode:%d",
              puStack_58,iStack_54);
        pvStack_4c = (void *)0x0;
        uStack_48 = uStack_48 & 0xffffff00;
        puStack_50 = &uStack_48;
        ECSDKHelper::transferLanguage_abi_cxx11_((ECSDKHelper *)&puStack_38,puStack_58);
        uVar12 = uStack_48;
        puVar1 = puStack_50;
        if (puStack_38 == auStack_30) {
          if (sStack_34 != 0) {
            if (sStack_34 == 1) {
              *(undefined1 *)puStack_50 = (undefined1)auStack_30[0];
            }
            else {
              memcpy(puStack_50,auStack_30,sStack_34);
            }
          }
          *(undefined1 *)((int)puStack_50 + sStack_34) = 0;
          pvStack_4c = (void *)sStack_34;
        }
        else {
          bVar15 = puStack_50 == &uStack_48;
          puStack_50 = puStack_38;
          pvStack_4c = (void *)sStack_34;
          if ((bVar15) || (uStack_48 = auStack_30[0], puVar1 == (uint *)0x0)) {
            uStack_48 = auStack_30[0];
            puStack_38 = auStack_30;
          }
          else {
            puStack_38 = puVar1;
            auStack_30[0] = uVar12;
          }
        }
        sStack_34 = 0;
        *(undefined1 *)puStack_38 = 0;
        if (puStack_38 != auStack_30) {
          operator_delete(puStack_38);
        }
        piVar3 = (int *)CarbitECSDK::ECSDK::getInstance();
        uVar4 = (**(code **)(*piVar3 + 0x11c))
                          (piVar3,*(undefined4 *)(this + 0xa4),*(undefined4 *)(this + 0xbc),
                           puStack_50,iStack_54);
        if (puStack_50 == &uStack_48) {
          return uVar4;
        }
        operator_delete(puStack_50);
        return uVar4;
      }
    }
    ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:handleCheckOTAUpdate find INT32 error");
    return 0xfffffffe;
  }
  piStack_44 = (int *)0x0;
  pAVar14 = *(AEvent **)param_1;
  appuStack_40[0] = &puStack_38;
  FUN_00064684((string *)appuStack_40,"softwareIds","");
  iVar6 = AEvent::findVariant(pAVar14,(string *)appuStack_40,(ECVariant *)&piStack_44);
  if (appuStack_40[0] != &puStack_38) {
    operator_delete(appuStack_40[0]);
  }
  if (iVar6 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:handleStartOTAUpdate find INT32 error");
    uVar4 = 0xfffffffe;
    goto LAB_00064b92;
  }
  if (piStack_44 == (int *)0x0) {
    this_00 = &void::typeinfo;
  }
  else if (*(code **)(*piStack_44 + 8) ==
           ECVariant::
           Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::type) {
    this_00 = &std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::typeinfo;
  }
  else {
    this_00 = (pointer_____offset_0x8___ *)(**(code **)(*piStack_44 + 8))();
  }
  iVar6 = std::type_info::operator==
                    ((type_info *)this_00,
                     (type_info *)
                     &std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
                      typeinfo);
  piVar3 = piStack_44;
  if ((iVar6 == 0) || (piStack_44 == (int *)0xfffffffc)) {
    puVar11 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar11 = &PTR__ECBadVarCast_000a1ae0;
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar11,&ECBadVarCast::typeinfo,ECBadVarCast::~ECBadVarCast);
  }
  piVar8 = (int *)piStack_44[1];
  piVar13 = (int *)piStack_44[2];
  uVar12 = ((int)piVar13 - (int)piVar8 >> 3) * -0x55555555;
  ppuVar5 = (uint **)0x0;
  if (uVar12 != 0) {
    if (0xaaaaaaa < uVar12) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    ppuVar5 = operator_new((int)piVar13 - (int)piVar8);
    piVar8 = (int *)piVar3[1];
    piVar13 = (int *)piVar3[2];
  }
  ppuVar7 = ppuVar5;
  if (piVar8 == piVar13) {
LAB_00064cde:
    ecLog(0x10,3,&DAT_0007d1e0,
          "[ECSDKOTAManagerImpl]:handleStartOTAUpdate idList is none, so update ALL");
    uVar12 = 0xffffffff;
    pvStack_4c = (void *)0x0;
  }
  else {
    do {
      if (ppuVar7 != (uint **)0x0) {
        *ppuVar7 = (uint *)(ppuVar7 + 2);
        FUN_00064684(ppuVar7,*piVar8,piVar8[1] + *piVar8);
      }
      piVar8 = piVar8 + 6;
      ppuVar7 = ppuVar7 + 6;
    } while (piVar13 != piVar8);
    iVar6 = (int)ppuVar7 - (int)ppuVar5 >> 3;
    uVar12 = iVar6 * -0x55555555;
    if (ppuVar7 == ppuVar5) goto LAB_00064cde;
    if (0x1ffffffe < uVar12) {
      __cxa_throw_bad_array_new_length();
      if (appuStack_40[0] != ppuVar7) {
        operator_delete(appuStack_40[0]);
      }
      for (puVar11 = (undefined4 *)0x0; puVar11 != (undefined4 *)0x0; puVar11 = puVar11 + 6) {
        if ((undefined4 *)*puVar11 != puVar11 + 2) {
          operator_delete((undefined4 *)*puVar11);
        }
      }
      if (piStack_44 != (int *)0x0) {
        (**(code **)(*piStack_44 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    pvStack_4c = operator_new__(iVar6 * -0x55555554);
    if (uVar12 != 0) {
      piVar3 = (int *)((int)pvStack_4c + -4);
      ppuVar9 = ppuVar5;
      do {
        puStack_58 = *ppuVar9;
        piVar3 = piVar3 + 1;
        *piVar3 = (int)puStack_58;
        ecLog(0x10,2,&DAT_0007eac4,"[ECSDKOTAManagerImpl]:handleStartOTAUpdate id:%s");
        ppuVar9 = ppuVar9 + 6;
      } while (ppuVar9 != (uint **)(((int)ppuVar7 - (int)ppuVar5) + (int)ppuVar5));
    }
  }
  piVar3 = (int *)CarbitECSDK::ECSDK::getInstance();
  pvVar2 = pvStack_4c;
  uVar4 = (**(code **)(*piVar3 + 0x120))(piVar3,pvStack_4c,uVar12);
  if (pvVar2 != (void *)0x0) {
    operator_delete__(pvVar2);
  }
  if (ppuVar5 != ppuVar7) {
    ppuVar10 = ppuVar5 + 2;
    ppuVar9 = ppuVar5;
    do {
      if ((uint **)ppuVar10[-2] != ppuVar10) {
        operator_delete(ppuVar10[-2]);
      }
      ppuVar9 = ppuVar9 + 6;
      ppuVar10 = ppuVar10 + 6;
    } while (ppuVar7 != ppuVar9);
  }
  if (ppuVar5 != (uint **)0x0) {
    operator_delete(ppuVar5);
  }
LAB_00064b92:
  if (piStack_44 != (int *)0x0) {
    (**(code **)(*piStack_44 + 4))();
  }
  return uVar4;
}
