// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：handleUploadBTCallData
// 地址：0x5053c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadBTCallData(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::handleUploadBTCallData
          (ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  int iVar1;
  pointer_____offset_0x8___ *this_00;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  size_t sVar5;
  undefined4 *puVar6;
  AEvent *pAVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  void *__dest;
  undefined4 uVar13;
  uint uVar14;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr14;
  int *local_4c;
  int local_48;
  int local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadBTCallData");
  pAVar7 = *(AEvent **)param_1;
  local_4c = (int *)0x0;
  local_48 = 0;
  local_44 = 0;
  local_40[0] = auStack_38;
  FUN_0004bf5c((string *)local_40,&DAT_0007f498,&DAT_0007f49c);
  iVar1 = AEvent::findVariant(pAVar7,(string *)local_40,(ECVariant *)&local_4c);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (iVar1 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadBTCallData find Variant failed");
    uVar13 = 0xfffffffe;
    goto LAB_000505a6;
  }
  if (local_4c == (int *)0x0) {
    this_00 = &void::typeinfo;
  }
  else {
    this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_4c + 8))();
  }
  iVar1 = std::type_info::operator==
                    ((type_info *)this_00,
                     (type_info *)
                     &std::
                      vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>
                      ::typeinfo);
  piVar4 = local_4c;
  if ((iVar1 == 0) || (local_4c == (int *)0xfffffffc)) {
    entry();
LAB_0005082e:
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  piVar8 = (int *)local_4c[1];
  piVar12 = (int *)local_4c[2];
  uVar11 = ((int)piVar12 - (int)piVar8 >> 3) * -0x3b13b13b;
  puVar2 = (undefined4 *)0x0;
  if (uVar11 != 0) {
    if (0x2762762 < uVar11) goto LAB_0005082e;
    puVar2 = operator_new((int)piVar12 - (int)piVar8);
    piVar8 = (int *)piVar4[1];
    piVar12 = (int *)piVar4[2];
  }
  puVar6 = puVar2;
  if (piVar8 != piVar12) {
    do {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = puVar6 + 2;
        FUN_0004bf5c(puVar6,*piVar8,piVar8[1] + *piVar8);
        puVar6[6] = puVar6 + 8;
        FUN_0004bf5c(puVar6 + 6,piVar8[6],piVar8[7] + piVar8[6]);
        puVar6[0xc] = puVar6 + 0xe;
        FUN_0004bf5c(puVar6 + 0xc,piVar8[0xc],piVar8[0xd] + piVar8[0xc]);
        puVar6[0x12] = puVar6 + 0x14;
        FUN_0004bf5c(puVar6 + 0x12,piVar8[0x12],piVar8[0x13] + piVar8[0x12]);
        iVar1 = piVar8[0x19];
        puVar6[0x18] = piVar8[0x18];
        puVar6[0x19] = iVar1;
      }
      piVar8 = piVar8 + 0x1a;
      puVar6 = puVar6 + 0x1a;
    } while (piVar12 != piVar8);
  }
  pAVar7 = *(AEvent **)param_1;
  local_40[0] = auStack_38;
  FUN_0004bf5c((string *)local_40,&DAT_000802c4,&DAT_000802c8);
  iVar1 = AEvent::findInt32(pAVar7,(string *)local_40,&local_48);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (iVar1 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadBTCallData find Int32 failed");
LAB_000506be:
    uVar13 = 0xfffffffe;
  }
  else {
    pAVar7 = *(AEvent **)param_1;
    local_40[0] = auStack_38;
    FUN_0004bf5c((string *)local_40,"uploadState","");
    iVar1 = AEvent::findInt32(pAVar7,(string *)local_40,&local_44);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (iVar1 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadBTCallData find Int32 failed");
      goto LAB_000506be;
    }
    iVar1 = (int)puVar6 - (int)puVar2 >> 3;
    uVar11 = iVar1 * -0x3b13b13b;
    if (puVar2 == puVar6) {
      pvVar3 = (void *)0x0;
    }
    else {
      if (0x820820 < uVar11) {
        __cxa_throw_bad_array_new_length();
        coprocessor_function2(0,1,0,in_cr0,in_cr14,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar14 = iVar1 * -0x27627614;
      pvVar3 = operator_new__(uVar14);
      puVar10 = puVar2;
      __dest = pvVar3;
      if (uVar11 != 0) {
        do {
          sVar5 = puVar10[1];
          if (0x7e < sVar5) {
            sVar5 = 0x7f;
          }
          memcpy(__dest,(void *)*puVar10,sVar5);
          sVar5 = puVar10[7];
          if (0x1c < sVar5) {
            sVar5 = 0x1d;
          }
          memcpy((void *)((int)__dest + 0x80),(void *)puVar10[6],sVar5);
          sVar5 = puVar10[0xd];
          if (0x3e < sVar5) {
            sVar5 = 0x3f;
          }
          memcpy((void *)((int)__dest + 0x9e),(void *)puVar10[0xc],sVar5);
          sVar5 = puVar10[0x13];
          if (0x12 < sVar5) {
            sVar5 = 0x13;
          }
          memcpy((void *)((int)__dest + 0xde),(void *)puVar10[0x12],sVar5);
          puVar9 = puVar10 + 0x18;
          uVar13 = puVar10[0x19];
          puVar10 = puVar10 + 0x1a;
          *(undefined4 *)((int)__dest + 0xf4) = *puVar9;
          *(undefined4 *)((int)__dest + 0xf8) = uVar13;
          __dest = (void *)((int)__dest + 0xfc);
        } while (__dest != (void *)(uVar14 + (int)pvVar3));
      }
    }
    piVar4 = (int *)CarbitECSDK::ECSDK::getInstance();
    uVar13 = (**(code **)(*piVar4 + 0x180))(piVar4,local_48,local_44,pvVar3,uVar11 & 0xff);
    if (pvVar3 != (void *)0x0) {
      operator_delete__(pvVar3);
    }
  }
  if (puVar6 != puVar2) {
    puVar9 = puVar2 + 0x14;
    puVar10 = puVar2;
    do {
      if ((undefined4 *)puVar9[-2] != puVar9) {
        operator_delete((undefined4 *)puVar9[-2]);
      }
      if ((undefined4 *)puVar9[-8] != puVar10 + 0xe) {
        operator_delete((undefined4 *)puVar9[-8]);
      }
      if ((undefined4 *)puVar9[-0xe] != puVar10 + 8) {
        operator_delete((undefined4 *)puVar9[-0xe]);
      }
      if ((undefined4 *)puVar9[-0x14] != puVar10 + 2) {
        operator_delete((undefined4 *)puVar9[-0x14]);
      }
      puVar10 = puVar10 + 0x1a;
      puVar9 = puVar9 + 0x1a;
    } while (puVar6 != puVar10);
  }
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
LAB_000505a6:
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 4))();
  }
  return uVar13;
}
