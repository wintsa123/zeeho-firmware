// 功能：功能未能确认；可见对 AEvent::getEventType、AEvent::findVariant 的调用。
// 名称：callECSDKEvent
// 地址：0x67f3c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006705e) */
/* WARNING: Removing unreachable block (ram,0x0006706a) */
/* WARNING: Removing unreachable block (ram,0x00067daa) */
/* WARNING: Removing unreachable block (ram,0x00067db6) */
/* WARNING: Removing unreachable block (ram,0x00067bc6) */
/* WARNING: Removing unreachable block (ram,0x00067bd4) */
/* ECSDKFrameWork::ECSDKToolKitImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKToolKitImpl::callECSDKEvent(ECSDKToolKitImpl *this,shared_ptr *param_1)

{
  undefined4 uVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  uint *puVar3;
  undefined4 *puVar4;
  string **ppsVar5;
  ECVariant *pEVar6;
  string ***pppsVar7;
  pointer_____offset_0x8___ *ppuVar8;
  size_t sVar9;
  int *piVar10;
  int iVar11;
  void *pvVar12;
  char *pcVar13;
  undefined *puVar14;
  uint uVar15;
  string *psVar16;
  string *psVar17;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var18;
  undefined4 uVar19;
  AEvent *pAVar20;
  code *pcVar21;
  bool bVar22;
  char *pcVar23;
  uint *puStack_4fc;
  uint *puStack_4f8;
  uint *puStack_4f4;
  uint *puStack_4f0;
  uint *puStack_4ec;
  int *piStack_4e4;
  char *pcStack_4e0;
  int iStack_4dc;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_4d8;
  int iStack_4d4;
  int iStack_4d0;
  int iStack_4cc;
  int iStack_4c8;
  int iStack_4c4;
  int iStack_4c0;
  int iStack_4bc;
  undefined1 *puStack_4b8;
  char *pcStack_4b4;
  undefined1 auStack_4b0 [16];
  uint *puStack_4a0;
  uint uStack_49c;
  uint auStack_498 [4];
  uint *puStack_488;
  uint uStack_484;
  uint auStack_480 [4];
  uint *puStack_470;
  uint uStack_46c;
  uint auStack_468 [4];
  uint *puStack_458;
  uint uStack_454;
  uint auStack_450 [4];
  uint *puStack_440;
  uint uStack_43c;
  uint auStack_438 [4];
  uint *puStack_428;
  uint uStack_424;
  uint auStack_420 [4];
  uint *puStack_410;
  uint uStack_40c;
  uint auStack_408 [4];
  string **ppsStack_3f8;
  char *pcStack_3f4;
  uint *puStack_3f0;
  size_t sStack_3ec;
  uint auStack_3e8 [4];
  uint *puStack_3d8;
  size_t sStack_3d4;
  uint auStack_3d0 [4];
  uint *puStack_3c0;
  size_t sStack_3bc;
  uint auStack_3b8 [4];
  uint *puStack_3a8;
  size_t sStack_3a4;
  uint auStack_3a0 [4];
  uint *puStack_390;
  size_t sStack_38c;
  uint auStack_388 [4];
  uint *puStack_378;
  size_t sStack_374;
  uint auStack_370 [4];
  uint *puStack_360;
  size_t sStack_35c;
  uint auStack_358 [4];
  string **ppsStack_348;
  char *pcStack_344;
  undefined1 auStack_340 [128];
  undefined1 auStack_2c0 [128];
  undefined1 auStack_240 [32];
  undefined4 **ppuStack_220;
  undefined4 **ppuStack_21c;
  undefined4 **ppuStack_218;
  undefined4 **ppuStack_214;
  char *pcStack_210;
  char *pcStack_20c;
  undefined4 uStack_208;
  undefined4 *puStack_200;
  code *pcStack_1fc;
  undefined4 **ppuStack_1f8;
  undefined4 **ppuStack_1f4;
  undefined4 **ppuStack_1f0;
  undefined4 **ppuStack_1ec;
  undefined4 **ppuStack_1e8;
  undefined4 **ppuStack_1e4;
  undefined4 **ppuStack_1e0;
  undefined4 **ppuStack_1dc;
  undefined4 *puStack_1d8;
  size_t sStack_1d4;
  undefined4 auStack_1d0 [4];
  undefined4 *puStack_1c0;
  size_t sStack_1bc;
  undefined4 auStack_1b8 [4];
  char acStack_1a8 [104];
  undefined1 auStack_140 [24];
  char acStack_128 [24];
  string ****ppppsStack_110;
  string **ppsStack_10c;
  char *pcStack_108;
  int *piStack_fc;
  uint *puStack_f8;
  uint uStack_f4;
  uint auStack_f0 [4];
  string **ppsStack_e0;
  char *pcStack_dc;
  uint *puStack_d8;
  size_t sStack_d4;
  uint auStack_d0 [4];
  string **ppsStack_c0;
  char *pcStack_bc;
  string ***pppsStack_b8;
  size_t sStack_b4;
  string **ppsStack_b0;
  undefined4 uStack_ac;
  string *psStack_a8;
  size_t sStack_a4;
  ECVariant *pEStack_a0;
  string *psStack_9c;
  string *psStack_98;
  AEvent *pAStack_94;
  string *psStack_90;
  int *piStack_8c;
  ECVariant *pEStack_88;
  undefined4 uStack_84;
  string ***pppsStack_80;
  size_t sStack_7c;
  string **ppsStack_78;
  char *pcStack_74;
  string *psStack_70;
  size_t sStack_6c;
  string *psStack_68;
  string *psStack_64;
  string **ppsStack_60;
  char *pcStack_5c;
  string *psStack_58;
  size_t sStack_54;
  string ***pppsStack_50;
  int *piStack_4c;
  string **ppsStack_48;
  char *pcStack_44;
  string *psStack_40;
  size_t sStack_3c;
  string *psStack_38;
  string *psStack_34;
  string **ppsStack_30;
  char *pcStack_2c;
  string *psStack_28;
  undefined4 uStack_24;

  puVar14 = (undefined *)AEvent::getEventType(*(AEvent **)param_1);
  if (puVar14 != (undefined *)0x60000) {
    if (0x60000 < (int)puVar14) {
      if (puVar14 != &DAT_00090000) {
        if ((int)puVar14 < 0x90001) {
          if (puVar14 == (undefined *)0x70000) {
            pAVar20 = *(AEvent **)param_1;
            piStack_4c = (int *)0x0;
            pcStack_44 = (char *)0x0;
            psStack_40 = (string *)((uint)psStack_40._1_3_ << 8);
            ppsStack_48 = &psStack_40;
            ppsStack_30 = &psStack_28;
            FUN_00065b24((string *)&ppsStack_30,"result","");
            iVar11 = AEvent::findVariant(pAVar20,(string *)&ppsStack_30,(ECVariant *)&piStack_4c);
            if (ppsStack_30 != &psStack_28) {
              operator_delete(ppsStack_30);
            }
            if (iVar11 == 0) {
              ecLog(0x10,4,"ERROR",
                    "[ECSDKToolKitImpl]:handleSendPhoneControlCarResult find Variant error");
              uVar19 = 0xfffffffe;
            }
            else {
              ecVarCast<std::__cxx11::string>((ECVariant *)&ppsStack_30);
              psVar16 = psStack_40;
              ppsVar5 = ppsStack_48;
              if (ppsStack_30 == &psStack_28) {
                pcVar23 = pcStack_2c;
                if (pcStack_2c != (char *)0x0) {
                  if (pcStack_2c == (char *)0x1) {
                    *(undefined1 *)ppsStack_48 = psStack_28._0_1_;
                    pcVar23 = pcStack_2c;
                  }
                  else {
                    memcpy(ppsStack_48,&psStack_28,(size_t)pcStack_2c);
                    pcVar23 = pcStack_2c;
                  }
                }
                *(char *)((int)ppsStack_48 + (int)pcVar23) = '\0';
                pcStack_44 = pcVar23;
              }
              else {
                bVar22 = ppsStack_48 == &psStack_40;
                ppsStack_48 = ppsStack_30;
                pcStack_44 = pcStack_2c;
                if ((bVar22) || (psStack_40 = psStack_28, ppsVar5 == (string **)0x0)) {
                  psStack_40 = psStack_28;
                  ppsStack_30 = &psStack_28;
                }
                else {
                  ppsStack_30 = ppsVar5;
                  psStack_28 = psVar16;
                }
              }
              pcStack_2c = (char *)0x0;
              *(undefined1 *)ppsStack_30 = 0;
              if (ppsStack_30 != &psStack_28) {
                operator_delete(ppsStack_30);
              }
              psStack_58 = (string *)ppsStack_48;
              ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleSendPhoneControlCarResult:%s");
              piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
              (**(code **)(*piVar10 + 0x168))(piVar10,ppsStack_48,pcStack_44);
              uVar19 = 0;
            }
            if (ppsStack_48 != &psStack_40) {
              operator_delete(ppsStack_48);
            }
            if (piStack_4c != (int *)0x0) {
              (**(code **)(*piStack_4c + 4))();
            }
            return uVar19;
          }
          if (puVar14 == (undefined *)0x80000) {
            pAVar20 = *(AEvent **)param_1;
            psStack_34 = (string *)0x0;
            ppsStack_30 = &psStack_28;
            FUN_00065b24((string *)&ppsStack_30,"state","");
            AEvent::findInt32(pAVar20,(string *)&ppsStack_30,(int *)&psStack_34);
            if (ppsStack_30 != &psStack_28) {
              operator_delete(ppsStack_30);
            }
            psStack_40 = psStack_34;
            ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleSendHardwareAuthState:%d");
            piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
            (**(code **)(*piVar10 + 0x194))(piVar10,psStack_34);
            return 0;
          }
        }
        else {
          if (puVar14 == (undefined *)0xb0000) {
            pAVar20 = *(AEvent **)param_1;
            piStack_4c = (int *)0x0;
            pcStack_44 = (char *)0x0;
            psStack_40 = (string *)((uint)psStack_40._1_3_ << 8);
            ppsStack_48 = &psStack_40;
            ppsStack_30 = &psStack_28;
            FUN_00065b24((string *)&ppsStack_30,"filePath","");
            iVar11 = AEvent::findVariant(pAVar20,(string *)&ppsStack_30,(ECVariant *)&piStack_4c);
            if (ppsStack_30 != &psStack_28) {
              operator_delete(ppsStack_30);
            }
            if (iVar11 == 0) {
              ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleStartUploadFile find Variant error");
              uVar19 = 0xfffffffe;
            }
            else {
              ecVarCast<std::__cxx11::string>((ECVariant *)&ppsStack_30);
              psVar16 = psStack_40;
              ppsVar5 = ppsStack_48;
              if (ppsStack_30 == &psStack_28) {
                pcVar23 = pcStack_2c;
                if (pcStack_2c != (char *)0x0) {
                  if (pcStack_2c == (char *)0x1) {
                    *(undefined1 *)ppsStack_48 = psStack_28._0_1_;
                    pcVar23 = pcStack_2c;
                  }
                  else {
                    memcpy(ppsStack_48,&psStack_28,(size_t)pcStack_2c);
                    pcVar23 = pcStack_2c;
                  }
                }
                *(char *)((int)ppsStack_48 + (int)pcVar23) = '\0';
                pcStack_44 = pcVar23;
              }
              else {
                bVar22 = ppsStack_48 == &psStack_40;
                ppsStack_48 = ppsStack_30;
                pcStack_44 = pcStack_2c;
                if ((bVar22) || (psStack_40 = psStack_28, ppsVar5 == (string **)0x0)) {
                  psStack_40 = psStack_28;
                  ppsStack_30 = &psStack_28;
                }
                else {
                  ppsStack_30 = ppsVar5;
                  psStack_28 = psVar16;
                }
              }
              pcStack_2c = (char *)0x0;
              *(undefined1 *)ppsStack_30 = 0;
              if (ppsStack_30 != &psStack_28) {
                operator_delete(ppsStack_30);
              }
              piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
              (**(code **)(*piVar10 + 0x1a8))(piVar10,ppsStack_48);
              uVar19 = 0;
            }
            if (ppsStack_48 != &psStack_40) {
              operator_delete(ppsStack_48);
            }
            if (piStack_4c != (int *)0x0) {
              (**(code **)(*piStack_4c + 4))();
            }
            return uVar19;
          }
          if (puVar14 == (undefined *)0xc0000) {
            piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
            (**(code **)(*piVar10 + 0x1ac))();
            return 0;
          }
          if (puVar14 == (undefined *)0xa0000) {
            piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
            (**(code **)(*piVar10 + 0x1a4))();
            return 0;
          }
        }
        goto LAB_00067f6c;
      }
      pAVar20 = *(AEvent **)param_1;
      pEStack_88 = (ECVariant *)0x0;
      uStack_84 = 0;
      sStack_7c = 0;
      ppsStack_78 = (string **)((uint)ppsStack_78 & 0xffffff00);
      psStack_64 = (string *)0x0;
      ppsStack_60 = (string **)((uint)ppsStack_60 & 0xffffff00);
      pppsStack_80 = &ppsStack_78;
      psStack_68 = (string *)&ppsStack_60;
      psStack_38 = (string *)&ppsStack_30;
      FUN_00065b24((string *)&psStack_38,"speed","");
      iVar11 = AEvent::findInt32(pAVar20,(string *)&psStack_38,&uStack_84);
      if (psStack_38 != (string *)&ppsStack_30) {
        operator_delete(psStack_38);
      }
      if (iVar11 == 0) {
        ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFileTransport find Variant error");
      }
      else {
        pAVar20 = *(AEvent **)param_1;
        psStack_38 = (string *)&ppsStack_30;
        FUN_00065b24((string *)&psStack_38,"fileType","");
        iVar11 = AEvent::findVariant(pAVar20,(string *)&psStack_38,(ECVariant *)&pEStack_88);
        if (psStack_38 != (string *)&ppsStack_30) {
          operator_delete(psStack_38);
        }
        if (iVar11 == 0) {
          ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFileTransport find Variant error");
        }
        else {
          ecVarCast<std::__cxx11::string>((ECVariant *)&pppsStack_50);
          ppsVar5 = ppsStack_78;
          pppsVar7 = pppsStack_80;
          if (pppsStack_50 == &ppsStack_48) {
            piVar10 = piStack_4c;
            if (piStack_4c != (int *)0x0) {
              if (piStack_4c == (int *)0x1) {
                *(undefined1 *)pppsStack_80 = ppsStack_48._0_1_;
                piVar10 = piStack_4c;
              }
              else {
                memcpy(pppsStack_80,&ppsStack_48,(size_t)piStack_4c);
                piVar10 = piStack_4c;
              }
            }
            *(undefined1 *)((int)pppsStack_80 + (int)piVar10) = 0;
            sStack_7c = (size_t)piVar10;
          }
          else {
            bVar22 = pppsStack_80 == &ppsStack_78;
            pppsStack_80 = pppsStack_50;
            sStack_7c = (size_t)piStack_4c;
            if ((bVar22) || (ppsStack_78 = ppsStack_48, pppsVar7 == (string ***)0x0)) {
              ppsStack_78 = ppsStack_48;
              pppsStack_50 = &ppsStack_48;
            }
            else {
              pppsStack_50 = pppsVar7;
              ppsStack_48 = ppsVar5;
            }
          }
          piStack_4c = (int *)0x0;
          *(undefined1 *)pppsStack_50 = 0;
          if (pppsStack_50 != &ppsStack_48) {
            operator_delete(pppsStack_50);
          }
          pAVar20 = *(AEvent **)param_1;
          psStack_38 = (string *)&ppsStack_30;
          FUN_00065b24((string *)&psStack_38,"savePath","");
          iVar11 = AEvent::findVariant(pAVar20,(string *)&psStack_38,(ECVariant *)&pEStack_88);
          if (psStack_38 != (string *)&ppsStack_30) {
            operator_delete(psStack_38);
          }
          if (iVar11 != 0) {
            ecVarCast<std::__cxx11::string>((ECVariant *)&psStack_38);
            ppsVar5 = ppsStack_60;
            psVar16 = psStack_68;
            if (psStack_38 == (string *)&ppsStack_30) {
              psVar16 = psStack_34;
              if (psStack_34 != (string *)0x0) {
                if (psStack_34 == (string *)0x1) {
                  *psStack_68 = ppsStack_30._0_1_;
                  psVar16 = psStack_34;
                }
                else {
                  memcpy(psStack_68,(string *)&ppsStack_30,(size_t)psStack_34);
                  psVar16 = psStack_34;
                }
              }
              psStack_68[(int)psVar16] = (string)0x0;
              psStack_64 = psVar16;
            }
            else {
              bVar22 = psStack_68 == (string *)&ppsStack_60;
              psStack_68 = psStack_38;
              psStack_64 = psStack_34;
              if ((bVar22) || (ppsStack_60 = ppsStack_30, psVar16 == (string *)0x0)) {
                ppsStack_60 = ppsStack_30;
                psStack_38 = (string *)&ppsStack_30;
              }
              else {
                psStack_38 = psVar16;
                ppsStack_30 = ppsVar5;
              }
            }
            psStack_34 = (string *)0x0;
            *psStack_38 = (string)0x0;
            if (psStack_38 != (string *)&ppsStack_30) {
              operator_delete(psStack_38);
            }
            piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
            (**(code **)(*piVar10 + 0x1a0))(piVar10,uStack_84,pppsStack_80,psStack_68);
            uVar19 = 0;
            goto LAB_00066cb2;
          }
          ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFileTransport find Variant error");
        }
      }
      uVar19 = 0xfffffffe;
LAB_00066cb2:
      if (psStack_68 != (string *)&ppsStack_60) {
        operator_delete(psStack_68);
      }
      if (pppsStack_80 != &ppsStack_78) {
        operator_delete(pppsStack_80);
      }
      if (pEStack_88 != (ECVariant *)0x0) {
        (**(code **)(*(int *)pEStack_88 + 4))();
      }
      return uVar19;
    }
    if (puVar14 == (undefined *)0x30000) {
      uStack_84 = uStack_84 & 0xffffff;
      piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
      (**(code **)(*piVar10 + 0x100))(piVar10,(int)&uStack_84 + 3,&pppsStack_50);
      pppsStack_80 = pppsStack_50;
      sStack_7c = (size_t)piStack_4c;
      ppsStack_78 = ppsStack_48;
      pcStack_74 = pcStack_44;
      psStack_70 = psStack_40;
      sStack_6c = sStack_3c;
      psStack_68 = psStack_38;
      psStack_64 = psStack_34;
      ppsStack_60 = ppsStack_30;
      pcStack_5c = pcStack_2c;
      psStack_58 = psStack_28;
      sStack_54 = uStack_24;
      psStack_90 = psStack_28;
      piStack_8c = (int *)uStack_24;
      pEStack_a0 = (ECVariant *)psStack_38;
      psStack_9c = psStack_34;
      psStack_98 = (string *)ppsStack_30;
      pAStack_94 = (AEvent *)pcStack_2c;
      psStack_a8 = psStack_40;
      sStack_a4 = sStack_3c;
      ppsStack_c0 = (string **)(uStack_84 >> 0x18);
      ppsStack_b0 = ppsStack_48;
      uStack_ac = pcStack_44;
      pppsStack_b8 = pppsStack_50;
      sStack_b4 = (size_t)piStack_4c;
      ecLog(0x10,2,&DAT_0007eac4,
            "[ECSDKToolKitImpl]:handleQueryGPS status:%d, altitude:%lf, speed = %lf, course = %lf, time = %lld, longitude:%lf, latitude = %lf"
           );
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                        getInstance()::instance), iVar11 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      ECMutex::shareLock((ECMutex *)
                         (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                         0xe0));
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                        getInstance()::instance), iVar11 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ == 0) {
        ppsStack_c0 = (string **)0x7d850;
        pcStack_bc = "onQueryGPS";
        ecLog(0x10,1,"DEBUG","[%s]:%s object is null");
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0))
        ;
      }
      else {
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance << 0x1f)) &&
           (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                          getInstance()::instance), iVar11 != 0)) {
          ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                         ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
        }
        if (*(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance._220_4_ + 0xc) != IECToolKitListener::onQueryGPS) {
          (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance._220_4_ + 0xc))
                    (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_
                     ,uStack_84._3_1_,&pppsStack_80);
        }
        ECMutex::shareUnlock
                  ((ECMutex *)
                   (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0))
        ;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleQueryGPS end");
      return 0;
    }
    if (0x30000 < (int)puVar14) {
      if (puVar14 == (undefined *)0x40000) {
        pAVar20 = *(AEvent **)param_1;
        psStack_38 = (string *)0x0;
        psStack_34 = (string *)0x0;
        ppsStack_30 = &psStack_28;
        FUN_00065b24((string *)&ppsStack_30,&DAT_0007f498,&DAT_0007f49c);
        iVar11 = AEvent::findABuffer(pAVar20,(string *)&ppsStack_30,(shared_ptr *)&psStack_38);
        if (ppsStack_30 != &psStack_28) {
          operator_delete(ppsStack_30);
        }
        if (iVar11 == 0) {
          ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleSendBulkDataToPhone find buffer error");
          uVar19 = 0xfffffffe;
        }
        else {
          piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
          uVar19 = (**(code **)(*piVar10 + 0xc0))
                             (piVar10,*(undefined4 *)((int)psStack_38 + 4),*(undefined4 *)psStack_38
                             );
        }
        psVar16 = psStack_34;
        if (psStack_34 != (string *)0x0) {
          psVar17 = psStack_34 + 4;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(psVar17);
            iVar11 = *(int *)psVar17;
            bVar22 = (bool)hasExclusiveAccess(psVar17);
          } while (!bVar22);
          *(int *)psVar17 = iVar11 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar11 == 1) {
            (**(code **)(*(int *)psStack_34 + 8))(psStack_34);
            DataMemoryBarrier(0x1b);
            psVar17 = psVar16 + 8;
            do {
              ExclusiveAccess(psVar17);
              iVar11 = *(int *)psVar17;
              bVar22 = (bool)hasExclusiveAccess(psVar17);
            } while (!bVar22);
            *(int *)psVar17 = iVar11 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar11 == 1) {
              (**(code **)(*(int *)psVar16 + 0xc))(psVar16);
            }
          }
        }
        return uVar19;
      }
      if (puVar14 == (undefined *)0x50000) {
        piStack_fc = (int *)0x0;
        uStack_f4 = 0;
        auStack_f0[0] = auStack_f0[0] & 0xffffff00;
        puStack_f8 = auStack_f0;
        memset(&pppsStack_b8,0,0x48);
        memset(&psStack_70,0,0x48);
        pAVar20 = *(AEvent **)param_1;
        puStack_d8 = auStack_d0;
        FUN_00065b24((string *)&puStack_d8,"ECForwardInfo","");
        iVar11 = AEvent::findVariant(pAVar20,(string *)&puStack_d8,(ECVariant *)&piStack_fc);
        if (puStack_d8 != auStack_d0) {
          operator_delete(puStack_d8);
        }
        if (iVar11 == 0) {
          ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleForwardToPhone find Variant error");
          uVar19 = 0xfffffffe;
        }
        else {
          if (piStack_fc == (int *)0x0) {
            ppuVar8 = &void::typeinfo;
          }
          else {
            ppuVar8 = (pointer_____offset_0x8___ *)(**(code **)(*piStack_fc + 8))();
          }
          iVar11 = std::type_info::operator==
                             ((type_info *)ppuVar8,(type_info *)&ECForwardInfo::typeinfo);
          piVar10 = piStack_fc;
          if ((iVar11 == 0) || (piStack_fc == (int *)0xfffffffc)) {
            FUN_0003e11c();
            if (puStack_f8 != auStack_f0) {
              operator_delete(puStack_f8);
            }
            if (piStack_fc != (int *)0x0) {
              (**(code **)(*piStack_fc + 4))();
            }
                    /* WARNING: Subroutine does not return */
            __cxa_end_cleanup();
          }
          puStack_d8 = auStack_d0;
          FUN_00065b24((string *)&puStack_d8,piStack_fc[1],piStack_fc[2] + piStack_fc[1]);
          uVar15 = auStack_f0[0];
          puVar3 = puStack_f8;
          ppsStack_c0 = (string **)piVar10[7];
          pcStack_bc = (char *)piVar10[8];
          if (puStack_d8 == auStack_d0) {
            sVar9 = sStack_d4;
            if (sStack_d4 != 0) {
              if (sStack_d4 == 1) {
                *(undefined1 *)puStack_f8 = (undefined1)auStack_d0[0];
                sVar9 = sStack_d4;
              }
              else {
                memcpy(puStack_f8,auStack_d0,sStack_d4);
                sVar9 = sStack_d4;
              }
            }
            *(undefined1 *)((int)puStack_f8 + sVar9) = 0;
            uStack_f4 = sVar9;
          }
          else {
            bVar22 = puStack_f8 == auStack_f0;
            puStack_f8 = puStack_d8;
            uStack_f4 = sStack_d4;
            if ((bVar22) || (auStack_f0[0] = auStack_d0[0], puVar3 == (uint *)0x0)) {
              auStack_f0[0] = auStack_d0[0];
              puStack_d8 = auStack_d0;
            }
            else {
              puStack_d8 = puVar3;
              auStack_d0[0] = uVar15;
            }
          }
          sStack_d4 = 0;
          *(undefined1 *)puStack_d8 = 0;
          ppsStack_e0 = ppsStack_c0;
          pcStack_dc = pcStack_bc;
          if (puStack_d8 != auStack_d0) {
            operator_delete(puStack_d8);
          }
          pcVar23 = pcStack_dc;
          ppsVar5 = ppsStack_e0;
          uVar15 = uStack_f4;
          if (0x3e < uStack_f4) {
            uVar15 = 0x3f;
          }
          memcpy(&pppsStack_b8,puStack_f8,uVar15);
          ppppsStack_110 = &pppsStack_b8;
          ppsStack_10c = ppsVar5;
          pcStack_108 = pcVar23;
          ppsStack_78 = ppsVar5;
          pcStack_74 = pcVar23;
          ecLog(0x10,2,&DAT_0007eac4,
                "[ECSDKToolKitImpl]:handleForwardToPhone ip:%s, local:%u, remote:%u");
          piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
          (**(code **)(*piVar10 + 0x140))(piVar10,&pppsStack_b8,&psStack_70);
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                      ::instance << 0x1f)) &&
             (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                            getInstance()::instance), iVar11 != 0)) {
            ECSDKFrameContext::ECSDKFrameContext
                      ((ECSDKFrameContext *)
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
            __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance);
            __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                           ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
          }
          ECMutex::shareLock((ECMutex *)
                             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance + 0xe0));
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                      ::instance << 0x1f)) &&
             (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                            getInstance()::instance), iVar11 != 0)) {
            ECSDKFrameContext::ECSDKFrameContext
                      ((ECSDKFrameContext *)
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
            __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance);
            __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                           ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
          }
          if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ == 0)
          {
            ppppsStack_110 = (string ****)0x7d850;
            ppsStack_10c = (string **)0x865dc;
            ecLog(0x10,1,"DEBUG","[%s]:%s object is null");
            ECMutex::shareUnlock
                      ((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0xe0));
          }
          else {
            DataMemoryBarrier(0x1b);
            if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                        getInstance()::instance << 0x1f)) &&
               (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                              getInstance()::instance), iVar11 != 0)) {
              ECSDKFrameContext::ECSDKFrameContext
                        ((ECSDKFrameContext *)
                         ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
              __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance);
              __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                             ,ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
            }
            uVar19 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_
            ;
            pcVar21 = *(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                         getInstance()::instance._220_4_ + 0x14);
            puStack_d8 = auStack_d0;
            sVar9 = strlen((char *)&psStack_70);
            FUN_00065b24((string *)&puStack_d8,&psStack_70,(char *)((int)&psStack_70 + sVar9));
            ppsStack_c0 = ppsStack_30;
            pcStack_bc = pcStack_2c;
            if (pcVar21 != IECToolKitListener::onForwardToPhone) {
              (*pcVar21)(uVar19,(string *)&puStack_d8);
            }
            if (puStack_d8 != auStack_d0) {
              operator_delete(puStack_d8);
            }
            ECMutex::shareUnlock
                      ((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0xe0));
          }
          ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleForwardToPhone end");
          uVar19 = 0;
        }
        if (puStack_f8 != auStack_f0) {
          operator_delete(puStack_f8);
        }
        if (piStack_fc != (int *)0x0) {
          (**(code **)(*piStack_fc + 4))();
        }
        return uVar19;
      }
LAB_00067f6c:
      AEvent::getEventType(*(AEvent **)param_1);
      ecLog(0x10,1,"DEBUG","[ECSDKOTAManageImpl]:callSdkFun:invalid Event:%d");
      return 0;
    }
    if (puVar14 != (undefined *)0x10000) {
      if (puVar14 == (undefined *)0x20000) {
        puStack_200 = auStack_1d0;
        ppuStack_1e8 = (undefined4 **)0x0;
        ppuStack_1e4 = (undefined4 **)0x0;
        ppuStack_1e0 = (undefined4 **)0x0;
        ppuStack_1dc = (undefined4 **)0x0;
        puStack_1d8 = puStack_200;
        FUN_00065b24(&puStack_1d8,"");
        memset(acStack_1a8,0,0x80);
        memset(acStack_128,0,0x100);
        piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
        ppuStack_218 = (undefined4 **)0x100;
        ppuStack_220 = (undefined4 **)0x80;
        ppuStack_21c = (undefined4 **)acStack_128;
        uVar19 = (**(code **)(*piVar10 + 0x104))(piVar10,&ppuStack_1e8,&ppuStack_1e0,acStack_1a8);
        ppuStack_218 = ppuStack_1e0;
        ppuStack_214 = ppuStack_1dc;
        ppuStack_220 = ppuStack_1e8;
        ppuStack_21c = ppuStack_1e4;
        pcStack_210 = acStack_1a8;
        pcStack_20c = acStack_128;
        uStack_208 = uVar19;
        ecLog(0x10,2,&DAT_0007eac4,
              "[ECSDKToolKitImpl]:handleQueryTime gmtTime:%llu, localtime:%llu, timeZone:%s, time:%s, ret:%d"
             );
        if (acStack_128[0] != '\0') {
          puStack_1c0 = auStack_1b8;
          sVar9 = strlen(acStack_128);
          FUN_00065b24(&puStack_1c0,acStack_128,acStack_128 + sVar9);
          uVar1 = auStack_1d0[0];
          puVar4 = puStack_1d8;
          if (puStack_1c0 == auStack_1b8) {
            sStack_1d4 = sStack_1bc;
            if (sStack_1bc != 0) {
              if (sStack_1bc == 1) {
                *(undefined1 *)puStack_1d8 = (undefined1)auStack_1b8[0];
                sStack_1d4 = sStack_1bc;
              }
              else {
                memcpy(puStack_1d8,auStack_1b8,sStack_1bc);
                sStack_1d4 = sStack_1bc;
              }
            }
            *(undefined1 *)((int)puStack_1d8 + sStack_1d4) = 0;
          }
          else {
            puStack_1d8 = puStack_1c0;
            sStack_1d4 = sStack_1bc;
            if ((puVar4 == puStack_200) ||
               (auStack_1d0[0] = auStack_1b8[0], puVar4 == (undefined4 *)0x0)) {
              auStack_1d0[0] = auStack_1b8[0];
              puStack_1c0 = auStack_1b8;
            }
            else {
              puStack_1c0 = puVar4;
              auStack_1b8[0] = uVar1;
            }
          }
          sStack_1bc = 0;
          *(undefined1 *)puStack_1c0 = 0;
          if (puStack_1c0 != auStack_1b8) {
            operator_delete(puStack_1c0);
          }
        }
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance << 0x1f)) &&
           (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                          getInstance()::instance), iVar11 != 0)) {
          ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                         ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
        }
        ECMutex::shareLock((ECMutex *)
                           (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           + 0xe0));
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                    instance << 0x1f)) &&
           (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                          getInstance()::instance), iVar11 != 0)) {
          ECSDKFrameContext::ECSDKFrameContext
                    ((ECSDKFrameContext *)
                     ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
          __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                               instance);
          __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                         ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
        }
        if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ == 0) {
          ppuStack_220 = (undefined4 **)0x7d850;
          ppuStack_21c = (undefined4 **)0x86460;
          ecLog(0x10,1,"DEBUG","[%s]:%s object is null");
          ECMutex::shareUnlock
                    ((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0
                     ));
        }
        else {
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                      ::instance << 0x1f)) &&
             (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                            getInstance()::instance), iVar11 != 0)) {
            ECSDKFrameContext::ECSDKFrameContext
                      ((ECSDKFrameContext *)
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
            __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance);
            __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                           ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
          }
          uVar1 = ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_;
          ppuStack_1f8 = ppuStack_1e8;
          ppuStack_1f4 = ppuStack_1e4;
          pcStack_1fc = *(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                           getInstance()::instance._220_4_ + 8);
          ppuStack_1f0 = ppuStack_1e0;
          ppuStack_1ec = ppuStack_1dc;
          puStack_1c0 = auStack_1b8;
          sVar9 = strlen(acStack_1a8);
          FUN_00065b24(&puStack_1c0,acStack_1a8,acStack_1a8 + sVar9);
          if (pcStack_1fc != IECToolKitListener::onQueryTime) {
            ppuStack_220 = ppuStack_1f0;
            ppuStack_21c = ppuStack_1ec;
            ppuStack_218 = &puStack_1c0;
            ppuStack_214 = &puStack_1d8;
            (*pcStack_1fc)(uVar1,pcStack_1fc,ppuStack_1f8,ppuStack_1f4);
          }
          if (puStack_1c0 != auStack_1b8) {
            operator_delete(puStack_1c0);
          }
          ECMutex::shareUnlock
                    ((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0
                     ));
        }
        ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleQueryTime end");
        if (puStack_1d8 != puStack_200) {
          operator_delete(puStack_1d8);
        }
        return uVar19;
      }
      goto LAB_00067f6c;
    }
    pAVar20 = *(AEvent **)param_1;
    psStack_90 = (string *)0x0;
    piStack_8c = (int *)0x0;
    uStack_84 = 0;
    pppsStack_80 = (string ***)((uint)pppsStack_80 & 0xffffff00);
    sStack_6c = 0;
    psStack_68 = (string *)((uint)psStack_68 & 0xffffff00);
    pEStack_88 = (ECVariant *)&pppsStack_80;
    psStack_70 = (string *)&psStack_68;
    psStack_58 = (string *)&pppsStack_50;
    FUN_00065b24((string *)&psStack_58,"userName","");
    iVar11 = AEvent::findVariant(pAVar20,(string *)&psStack_58,(ECVariant *)&psStack_90);
    if (iVar11 == 0) {
      if (psStack_58 != (string *)&pppsStack_50) {
        operator_delete(psStack_58);
      }
    }
    else {
      psStack_98 = (string *)&psStack_40;
      pAStack_94 = *(AEvent **)param_1;
      psStack_40 = (string *)&psStack_38;
      FUN_00065b24(psStack_98,&DAT_0008665c,&DAT_0008665f);
      iVar11 = AEvent::findVariant(pAStack_94,psStack_98,(ECVariant *)&piStack_8c);
      if (psStack_40 != (string *)&psStack_38) {
        operator_delete(psStack_40);
      }
      if (psStack_58 != (string *)&pppsStack_50) {
        operator_delete(psStack_58);
      }
      if (iVar11 != 0) {
        psStack_9c = psStack_70;
        pEStack_a0 = pEStack_88;
        ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleOpenFtpServer userName:%s,pwd:%s");
        ecVarCast<std::__cxx11::string>((ECVariant *)&psStack_58);
        pppsVar7 = pppsStack_80;
        pEVar6 = pEStack_88;
        if (psStack_58 == (string *)&pppsStack_50) {
          sVar9 = sStack_54;
          if (sStack_54 != 0) {
            if (sStack_54 == 1) {
              *pEStack_88 = pppsStack_50._0_1_;
              sVar9 = sStack_54;
            }
            else {
              memcpy(pEStack_88,(ECVariant *)&pppsStack_50,sStack_54);
              sVar9 = sStack_54;
            }
          }
          pEStack_88[sVar9] = (ECVariant)0x0;
          uStack_84 = sVar9;
        }
        else {
          bVar22 = pEStack_88 == (ECVariant *)&pppsStack_80;
          pEStack_88 = (ECVariant *)psStack_58;
          uStack_84 = sStack_54;
          if ((bVar22) || (pppsStack_80 = pppsStack_50, pEVar6 == (ECVariant *)0x0)) {
            pppsStack_80 = pppsStack_50;
            psStack_58 = (string *)&pppsStack_50;
          }
          else {
            psStack_58 = (string *)pEVar6;
            pppsStack_50 = pppsVar7;
          }
        }
        sStack_54 = 0;
        *psStack_58 = (string)0x0;
        if (psStack_58 != (string *)&pppsStack_50) {
          operator_delete(psStack_58);
        }
        ecVarCast<std::__cxx11::string>((ECVariant *)psStack_98);
        psVar17 = psStack_68;
        psVar16 = psStack_70;
        if (psStack_40 == (string *)&psStack_38) {
          sVar9 = sStack_3c;
          if (sStack_3c != 0) {
            if (sStack_3c == 1) {
              *psStack_70 = psStack_38._0_1_;
              sVar9 = sStack_3c;
            }
            else {
              memcpy(psStack_70,(string *)&psStack_38,sStack_3c);
              sVar9 = sStack_3c;
            }
          }
          psStack_70[sVar9] = (string)0x0;
          sStack_6c = sVar9;
        }
        else {
          bVar22 = psStack_70 == (string *)&psStack_68;
          psStack_70 = psStack_40;
          sStack_6c = sStack_3c;
          if ((bVar22) || (psStack_68 = psStack_38, psVar16 == (string *)0x0)) {
            psStack_68 = psStack_38;
            psStack_40 = (string *)&psStack_38;
          }
          else {
            psStack_40 = psVar16;
            psStack_38 = psVar17;
          }
        }
        sStack_3c = 0;
        *psStack_40 = (string)0x0;
        if (psStack_40 != (string *)&psStack_38) {
          operator_delete(psStack_40);
        }
        piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
        uVar19 = (**(code **)(*piVar10 + 0xe0))(piVar10,pEStack_88,psStack_70);
        goto LAB_00066922;
      }
    }
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleOpenFtpServer find Variant error");
    uVar19 = 0xfffffffe;
LAB_00066922:
    if (psStack_70 != (string *)&psStack_68) {
      operator_delete(psStack_70);
    }
    if (pEStack_88 != (ECVariant *)&pppsStack_80) {
      operator_delete(pEStack_88);
    }
    if (piStack_8c != (int *)0x0) {
      (**(code **)(*piStack_8c + 4))();
    }
    if (psStack_90 != (string *)0x0) {
      (**(code **)(*(int *)psStack_90 + 4))();
    }
    return uVar19;
  }
  ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl begin");
  piStack_4e4 = (int *)0x0;
  uStack_49c = 0;
  auStack_498[0] = auStack_498[0] & 0xffffff00;
  uStack_484 = 0;
  auStack_480[0] = auStack_480[0] & 0xffffff00;
  uStack_46c = 0;
  auStack_468[0] = auStack_468[0] & 0xffffff00;
  uStack_454 = 0;
  auStack_450[0] = auStack_450[0] & 0xffffff00;
  uStack_43c = 0;
  auStack_438[0] = auStack_438[0] & 0xffffff00;
  uStack_424 = 0;
  auStack_420[0] = auStack_420[0] & 0xffffff00;
  uStack_40c = 0;
  auStack_408[0] = auStack_408[0] & 0xffffff00;
  pcStack_4b4 = (char *)0x0;
  auStack_4b0[0] = 0;
  puStack_4b8 = auStack_4b0;
  puStack_4a0 = auStack_498;
  puStack_488 = auStack_480;
  puStack_470 = auStack_468;
  puStack_458 = auStack_450;
  puStack_440 = auStack_438;
  puStack_428 = auStack_420;
  puStack_410 = auStack_408;
  memset(auStack_340,0,0x318);
  pAVar20 = *(AEvent **)param_1;
  puStack_3f0 = auStack_3e8;
  FUN_00065b24((string *)&puStack_3f0,"ECQRInfo","");
  iVar11 = AEvent::findVariant(pAVar20,(string *)&puStack_3f0,(ECVariant *)&piStack_4e4);
  if (puStack_3f0 != auStack_3e8) {
    operator_delete(puStack_3f0);
  }
  if (iVar11 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl find Variant error");
    uVar19 = 0xfffffffe;
    goto LAB_000671e0;
  }
  if (piStack_4e4 == (int *)0x0) {
    ppuVar8 = &void::typeinfo;
  }
  else {
    ppuVar8 = (pointer_____offset_0x8___ *)(**(code **)(*piStack_4e4 + 8))();
  }
  iVar11 = std::type_info::operator==((type_info *)ppuVar8,(type_info *)&ECQRInfo::typeinfo);
  piVar10 = piStack_4e4;
  if ((iVar11 == 0) || (piStack_4e4 == (int *)0xfffffff8)) {
    FUN_0003e11c();
LAB_00067dfa:
    if (puStack_4b8 != auStack_4b0) {
      operator_delete(puStack_4b8);
    }
    if (puStack_410 != auStack_408) {
      operator_delete(puStack_410);
    }
    if (puStack_428 != auStack_420) {
      operator_delete(puStack_428);
    }
    if (puStack_440 != auStack_438) {
      operator_delete(puStack_440);
    }
    if (puStack_458 != auStack_450) {
      operator_delete(puStack_458);
    }
    if (puStack_470 != auStack_468) {
      operator_delete(puStack_470);
    }
    if (puStack_488 != auStack_480) {
      operator_delete(puStack_488);
    }
    if (puStack_4a0 != auStack_498) {
      operator_delete(puStack_4a0);
    }
    if (piStack_4e4 != (int *)0x0) {
      (**(code **)(*piStack_4e4 + 4))();
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  puStack_3f0 = auStack_3e8;
  FUN_00065b24((string *)&puStack_3f0,piStack_4e4[2],piStack_4e4[3] + piStack_4e4[2]);
  puStack_3d8 = auStack_3d0;
  FUN_00065b24(&puStack_3d8,piVar10[8],piVar10[9] + piVar10[8]);
  puStack_3c0 = auStack_3b8;
  FUN_00065b24(&puStack_3c0,piVar10[0xe],piVar10[0xf] + piVar10[0xe]);
  puStack_3a8 = auStack_3a0;
  FUN_00065b24(&puStack_3a8,piVar10[0x14],piVar10[0x15] + piVar10[0x14]);
  puStack_390 = auStack_388;
  FUN_00065b24(&puStack_390,piVar10[0x1a],piVar10[0x1b] + piVar10[0x1a]);
  puStack_378 = auStack_370;
  FUN_00065b24(&puStack_378,piVar10[0x20],piVar10[0x21] + piVar10[0x20]);
  puStack_360 = auStack_358;
  FUN_00065b24(&puStack_360,piVar10[0x26],piVar10[0x27] + piVar10[0x26]);
  uVar15 = auStack_498[0];
  puVar3 = puStack_4a0;
  ppsStack_348 = (string **)piVar10[0x2c];
  pcStack_344 = (char *)piVar10[0x2d];
  if (puStack_3f0 == auStack_3e8) {
    sVar9 = sStack_3ec;
    if (sStack_3ec != 0) {
      if (sStack_3ec == 1) {
        *(undefined1 *)puStack_4a0 = (undefined1)auStack_3e8[0];
        sVar9 = sStack_3ec;
      }
      else {
        memcpy(puStack_4a0,auStack_3e8,sStack_3ec);
        sVar9 = sStack_3ec;
      }
    }
    *(undefined1 *)((int)puStack_4a0 + sVar9) = 0;
    uStack_49c = sVar9;
  }
  else {
    puStack_4a0 = puStack_3f0;
    uStack_49c = sStack_3ec;
    if ((puVar3 == auStack_498) || (auStack_498[0] = auStack_3e8[0], puVar3 == (uint *)0x0)) {
      auStack_498[0] = auStack_3e8[0];
      puStack_3f0 = auStack_3e8;
    }
    else {
      puStack_3f0 = puVar3;
      auStack_3e8[0] = uVar15;
    }
  }
  uVar15 = auStack_480[0];
  puVar3 = puStack_488;
  sStack_3ec = 0;
  *(undefined1 *)puStack_3f0 = 0;
  if (puStack_3d8 == auStack_3d0) {
    sVar9 = sStack_3d4;
    if (sStack_3d4 != 0) {
      if (sStack_3d4 == 1) {
        *(undefined1 *)puStack_488 = (undefined1)auStack_3d0[0];
        sVar9 = sStack_3d4;
      }
      else {
        memcpy(puStack_488,auStack_3d0,sStack_3d4);
        sVar9 = sStack_3d4;
      }
    }
    *(undefined1 *)((int)puStack_488 + sVar9) = 0;
    uStack_484 = sVar9;
  }
  else {
    bVar22 = puStack_488 == auStack_480;
    puStack_488 = puStack_3d8;
    uStack_484 = sStack_3d4;
    if ((bVar22) || (auStack_480[0] = auStack_3d0[0], puVar3 == (uint *)0x0)) {
      auStack_480[0] = auStack_3d0[0];
      puStack_3d8 = auStack_3d0;
    }
    else {
      puStack_3d8 = puVar3;
      auStack_3d0[0] = uVar15;
    }
  }
  uVar15 = auStack_468[0];
  puVar3 = puStack_470;
  puStack_4fc = auStack_3d0;
  sStack_3d4 = 0;
  *(undefined1 *)puStack_3d8 = 0;
  if (puStack_3c0 == auStack_3b8) {
    sVar9 = sStack_3bc;
    if (sStack_3bc != 0) {
      if (sStack_3bc == 1) {
        *(undefined1 *)puStack_470 = (undefined1)auStack_3b8[0];
        sVar9 = sStack_3bc;
      }
      else {
        memcpy(puStack_470,auStack_3b8,sStack_3bc);
        sVar9 = sStack_3bc;
      }
    }
    *(undefined1 *)((int)puStack_470 + sVar9) = 0;
    uStack_46c = sVar9;
  }
  else {
    bVar22 = puStack_470 == auStack_468;
    puStack_470 = puStack_3c0;
    uStack_46c = sStack_3bc;
    if ((bVar22) || (auStack_468[0] = auStack_3b8[0], puVar3 == (uint *)0x0)) {
      auStack_468[0] = auStack_3b8[0];
      puStack_3c0 = auStack_3b8;
    }
    else {
      puStack_3c0 = puVar3;
      auStack_3b8[0] = uVar15;
    }
  }
  uVar15 = auStack_450[0];
  puVar3 = puStack_458;
  puStack_4f8 = auStack_3b8;
  sStack_3bc = 0;
  *(undefined1 *)puStack_3c0 = 0;
  if (puStack_3a8 == auStack_3a0) {
    sVar9 = sStack_3a4;
    if (sStack_3a4 != 0) {
      if (sStack_3a4 == 1) {
        *(undefined1 *)puStack_458 = (undefined1)auStack_3a0[0];
        sVar9 = sStack_3a4;
      }
      else {
        memcpy(puStack_458,auStack_3a0,sStack_3a4);
        sVar9 = sStack_3a4;
      }
    }
    *(undefined1 *)((int)puStack_458 + sVar9) = 0;
    uStack_454 = sVar9;
  }
  else {
    bVar22 = puStack_458 == auStack_450;
    puStack_458 = puStack_3a8;
    uStack_454 = sStack_3a4;
    if ((bVar22) || (auStack_450[0] = auStack_3a0[0], puVar3 == (uint *)0x0)) {
      auStack_450[0] = auStack_3a0[0];
      puStack_3a8 = auStack_3a0;
    }
    else {
      puStack_3a8 = puVar3;
      auStack_3a0[0] = uVar15;
    }
  }
  uVar15 = auStack_438[0];
  puVar3 = puStack_440;
  puStack_4f4 = auStack_3a0;
  sStack_3a4 = 0;
  *(undefined1 *)puStack_3a8 = 0;
  if (puStack_390 == auStack_388) {
    sVar9 = sStack_38c;
    if (sStack_38c != 0) {
      if (sStack_38c == 1) {
        *(undefined1 *)puStack_440 = (undefined1)auStack_388[0];
        sVar9 = sStack_38c;
      }
      else {
        memcpy(puStack_440,auStack_388,sStack_38c);
        sVar9 = sStack_38c;
      }
    }
    *(undefined1 *)((int)puStack_440 + sVar9) = 0;
    uStack_43c = sVar9;
  }
  else {
    bVar22 = puStack_440 == auStack_438;
    puStack_440 = puStack_390;
    uStack_43c = sStack_38c;
    if ((bVar22) || (auStack_438[0] = auStack_388[0], puVar3 == (uint *)0x0)) {
      auStack_438[0] = auStack_388[0];
      puStack_390 = auStack_388;
    }
    else {
      puStack_390 = puVar3;
      auStack_388[0] = uVar15;
    }
  }
  uVar15 = auStack_420[0];
  puVar3 = puStack_428;
  puStack_4f0 = auStack_388;
  sStack_38c = 0;
  *(undefined1 *)puStack_390 = 0;
  if (puStack_378 == auStack_370) {
    sVar9 = sStack_374;
    if (sStack_374 != 0) {
      if (sStack_374 == 1) {
        *(undefined1 *)puStack_428 = (undefined1)auStack_370[0];
        sVar9 = sStack_374;
      }
      else {
        memcpy(puStack_428,auStack_370,sStack_374);
        sVar9 = sStack_374;
      }
    }
    *(undefined1 *)((int)puStack_428 + sVar9) = 0;
    uStack_424 = sVar9;
  }
  else {
    bVar22 = puStack_428 == auStack_420;
    puStack_428 = puStack_378;
    uStack_424 = sStack_374;
    if ((bVar22) || (auStack_420[0] = auStack_370[0], puVar3 == (uint *)0x0)) {
      auStack_420[0] = auStack_370[0];
      puStack_378 = auStack_370;
    }
    else {
      puStack_378 = puVar3;
      auStack_370[0] = uVar15;
    }
  }
  uVar15 = auStack_408[0];
  puVar3 = puStack_410;
  sStack_374 = 0;
  *(undefined1 *)puStack_378 = 0;
  if (puStack_360 == auStack_358) {
    sVar9 = sStack_35c;
    if (sStack_35c != 0) {
      if (sStack_35c == 1) {
        *(undefined1 *)puStack_410 = (undefined1)auStack_358[0];
        sVar9 = sStack_35c;
      }
      else {
        memcpy(puStack_410,auStack_358,sStack_35c);
        sVar9 = sStack_35c;
      }
    }
    *(undefined1 *)((int)puStack_410 + sVar9) = 0;
    uStack_40c = sVar9;
  }
  else {
    bVar22 = puStack_410 == auStack_408;
    puStack_410 = puStack_360;
    uStack_40c = sStack_35c;
    if ((bVar22) || (auStack_408[0] = auStack_358[0], puVar3 == (uint *)0x0)) {
      auStack_408[0] = auStack_358[0];
      puStack_360 = auStack_358;
    }
    else {
      puStack_360 = puVar3;
      auStack_358[0] = uVar15;
    }
  }
  puStack_4ec = auStack_358;
  sStack_35c = 0;
  *(undefined1 *)puStack_360 = 0;
  ppsStack_3f8 = ppsStack_348;
  pcStack_3f4 = pcStack_344;
  if (puStack_360 != puStack_4ec) {
    operator_delete(puStack_360);
  }
  if (puStack_378 != auStack_370) {
    operator_delete(puStack_378);
  }
  if (puStack_390 != puStack_4f0) {
    operator_delete(puStack_390);
  }
  if (puStack_3a8 != puStack_4f4) {
    operator_delete(puStack_3a8);
  }
  if (puStack_3c0 != puStack_4f8) {
    operator_delete(puStack_3c0);
  }
  if (puStack_3d8 != puStack_4fc) {
    operator_delete(puStack_3d8);
  }
  if (puStack_3f0 != auStack_3e8) {
    operator_delete(puStack_3f0);
  }
  pcVar23 = (char *)&puStack_1c0;
  uVar15 = uStack_46c;
  if (0x7e < uStack_46c) {
    uVar15 = 0x7f;
  }
  memcpy(auStack_240,puStack_470,uVar15);
  uVar15 = uStack_454;
  if (0x7e < uStack_454) {
    uVar15 = 0x7f;
  }
  memcpy(pcVar23,puStack_458,uVar15);
  uVar15 = uStack_43c;
  if (0x7e < uStack_43c) {
    uVar15 = 0x7f;
  }
  memcpy(auStack_140,puStack_440,uVar15);
  uVar15 = uStack_484;
  if (0x7e < uStack_484) {
    uVar15 = 0x7f;
  }
  memcpy(auStack_2c0,puStack_488,uVar15);
  uVar15 = uStack_49c;
  if (0x7e < uStack_49c) {
    uVar15 = 0x7f;
  }
  memcpy(auStack_340,puStack_4a0,uVar15);
  uVar15 = uStack_424;
  if (0x7e < uStack_424) {
    uVar15 = 0x7f;
  }
  memcpy(&ppsStack_c0,puStack_428,uVar15);
  uVar15 = uStack_40c;
  if (0xe < uStack_40c) {
    uVar15 = 0xf;
  }
  pvVar12 = memcpy(&psStack_40,puStack_410,uVar15);
  ppsStack_30 = ppsStack_3f8;
  pcStack_2c = pcStack_3f4;
  ecLog(0x10,2,&DAT_0007eac4,
        "[ECSDKToolKitImpl]:handleGenerateQRCodeUrl auth:%s, mac:%s, name:%s pwd:%s ssid:%s bm:%s ip:%s action:%ld "
        ,auStack_240,pcVar23,auStack_140,auStack_2c0,auStack_340,&ppsStack_c0,pvVar12);
  piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
  pcVar13 = (char *)(**(code **)(*piVar10 + 0x160))(piVar10,auStack_340);
  strlen(pcVar13);
  std::__cxx11::string::_M_replace((uint)&puStack_4b8,0,pcStack_4b4,(uint)pcVar13);
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleGenerateQRCodeUrl get url=[%s]",puStack_4b8);
  pcStack_4e0 = (char *)0x0;
  pAVar20 = *(AEvent **)param_1;
  puStack_3f0 = auStack_3e8;
  FUN_00065b24((string *)&puStack_3f0,&DAT_000802c4,&DAT_000802c8);
  AEvent::findInt32(pAVar20,(string *)&puStack_3f0,(int *)&pcStack_4e0);
  if (puStack_3f0 != auStack_3e8) {
    operator_delete(puStack_3f0);
  }
  pcVar13 = pcStack_4e0;
  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKToolKitImpl]:handleGenerateQRCodeUrl type=%u",pcStack_4e0);
  if (pcStack_4e0 == (char *)0x0) {
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                      ::instance), iVar11 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    ECMutex::shareLock((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0xe0));
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                instance << 0x1f)) &&
       (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                      ::instance), iVar11 != 0)) {
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                     ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
    }
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ == 0) {
      pcVar13 = "ECSDKFrameContext::getInstance()->mToolKitListener";
      pcVar23 = "onGenerateQRCodeUrl";
      ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
            "ECSDKFrameContext::getInstance()->mToolKitListener","onGenerateQRCodeUrl");
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
    }
    else {
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                  instance << 0x1f)) &&
         (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                        getInstance()::instance), iVar11 != 0)) {
        ECSDKFrameContext::ECSDKFrameContext
                  ((ECSDKFrameContext *)
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                           );
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                       ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
      }
      if (*(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                             ._220_4_ + 0x18) != IECToolKitListener::onGenerateQRCodeUrl) {
        (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                             ._220_4_ + 0x18))
                  (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_,
                   &puStack_4b8,0);
      }
      ECMutex::shareUnlock
                ((ECMutex *)
                 (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0xe0));
    }
LAB_000676a8:
    ecLog(0x10,1,"DEBUG","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl end",pcVar13,pcVar23);
    uVar19 = 0;
  }
  else {
    iStack_4dc = 0;
    p_Stack_4d8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
    pAVar20 = *(AEvent **)param_1;
    puStack_3f0 = auStack_3e8;
    FUN_00065b24((string *)&puStack_3f0,"FileName","");
    iVar11 = AEvent::findABuffer(pAVar20,(string *)&puStack_3f0,(shared_ptr *)&iStack_4dc);
    if (puStack_3f0 != auStack_3e8) {
      operator_delete(puStack_3f0);
    }
    if (iVar11 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleSendBulkDataToPhone no fileName",pcVar13);
      puStack_4fc = (uint *)0x0;
    }
    else {
      puStack_4fc = *(uint **)(iStack_4dc + 4);
    }
    iStack_4c8 = 0;
    iStack_4c4 = 0;
    iStack_4c0 = 0;
    iStack_4bc = 0;
    pAVar20 = *(AEvent **)param_1;
    puStack_3f0 = auStack_3e8;
    FUN_00065b24((string *)&puStack_3f0,"QRParam","");
    iVar11 = AEvent::findVariant(pAVar20,(string *)&puStack_3f0,(ECVariant *)&piStack_4e4);
    if (puStack_3f0 != auStack_3e8) {
      operator_delete(puStack_3f0);
    }
    if (iVar11 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl no QRParam");
      iStack_4c8 = 0;
      iStack_4c4 = 1;
      iStack_4c0 = 0x28;
      iStack_4bc = -1;
    }
    else {
      if (piStack_4e4 == (int *)0x0) {
        ppuVar8 = &void::typeinfo;
      }
      else {
        ppuVar8 = (pointer_____offset_0x8___ *)(**(code **)(*piStack_4e4 + 8))();
      }
      iVar11 = std::type_info::operator==
                         ((type_info *)ppuVar8,(type_info *)&ECQrCodeParam::typeinfo);
      if ((iVar11 == 0) || (piStack_4e4 == (int *)0xfffffffc)) {
        FUN_0003e11c();
        if (puStack_3d8 != puStack_4fc) {
          operator_delete(puStack_3d8);
        }
        if (puStack_3f0 != auStack_3e8) {
          operator_delete(puStack_3f0);
        }
        goto LAB_00067dfa;
      }
      iStack_4c8 = piStack_4e4[1];
      iStack_4c4 = piStack_4e4[2];
      iStack_4c0 = piStack_4e4[3];
      iStack_4bc = piStack_4e4[4];
    }
    pAVar20 = *(AEvent **)param_1;
    iStack_4d4 = 0;
    iStack_4d0 = 0;
    iStack_4cc = 0;
    puStack_3f0 = auStack_3e8;
    FUN_00065b24((string *)&puStack_3f0,"BMPParam","");
    iVar11 = AEvent::findVariant(pAVar20,(string *)&puStack_3f0,(ECVariant *)&piStack_4e4);
    if (puStack_3f0 != auStack_3e8) {
      operator_delete(puStack_3f0);
    }
    if (iVar11 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl no BMPParam");
      iStack_4d4 = 0x96;
      iStack_4d0 = -0xffff01;
      iStack_4cc = -1;
    }
    else {
      if (piStack_4e4 == (int *)0x0) {
        ppuVar8 = &void::typeinfo;
      }
      else {
        ppuVar8 = (pointer_____offset_0x8___ *)(**(code **)(*piStack_4e4 + 8))();
      }
      iVar11 = std::type_info::operator==
                         ((type_info *)ppuVar8,(type_info *)&ECQrCodeBmpParam::typeinfo);
      if ((iVar11 == 0) || (piStack_4e4 == (int *)0xfffffffc)) {
        FUN_0003e11c();
        if (puStack_3f0 != auStack_3e8) {
          operator_delete(puStack_3f0);
        }
        if (p_Stack_4d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
          std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_4d8);
        }
        goto LAB_00067dfa;
      }
      iStack_4d4 = piStack_4e4[1];
      iStack_4d0 = piStack_4e4[2];
      iStack_4cc = piStack_4e4[3];
    }
    piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
    sVar9 = (**(code **)(*piVar10 + 0x178))(piVar10,puStack_4b8,&iStack_4c8,&iStack_4d4);
    if ((int)sVar9 < 0) {
      ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl init failed!");
    }
    else {
      pvVar12 = malloc(sVar9);
      if (pvVar12 == (void *)0x0) {
        ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:handleGenerateQRCodeUrl malloc failed!");
      }
      else {
        piVar10 = (int *)CarbitECSDK::ECSDK::getInstance();
        iVar11 = (**(code **)(*piVar10 + 0x17c))(piVar10,pvVar12,puStack_4fc);
        if (-1 < iVar11) {
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                      ::instance << 0x1f)) &&
             (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                            getInstance()::instance), iVar11 != 0)) {
            ECSDKFrameContext::ECSDKFrameContext
                      ((ECSDKFrameContext *)
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
            __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance);
            __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                           ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
          }
          ECMutex::shareLock((ECMutex *)
                             (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                              instance + 0xe0));
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()
                                      ::instance << 0x1f)) &&
             (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                            getInstance()::instance), iVar11 != 0)) {
            ECSDKFrameContext::ECSDKFrameContext
                      ((ECSDKFrameContext *)
                       ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
            __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                 instance);
            __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                           ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
          }
          if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._220_4_ == 0)
          {
            pcVar13 = "ECSDKFrameContext::getInstance()->mToolKitListener";
            pcVar23 = "onGenerateQRCodeUrl";
            ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
                  "ECSDKFrameContext::getInstance()->mToolKitListener","onGenerateQRCodeUrl");
            ECMutex::shareUnlock
                      ((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0xe0));
          }
          else {
            DataMemoryBarrier(0x1b);
            if ((-1 < (int)((uint)(byte)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                        getInstance()::instance << 0x1f)) &&
               (iVar11 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::
                                              getInstance()::instance), iVar11 != 0)) {
              ECSDKFrameContext::ECSDKFrameContext
                        ((ECSDKFrameContext *)
                         ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
              __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance);
              __aeabi_atexit(ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance
                             ,ECSDKFrameContext::~ECSDKFrameContext,&DAT_000a3e68);
            }
            if (*(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance._220_4_ + 0x18) !=
                IECToolKitListener::onGenerateQRCodeUrl) {
              (**(code **)(*(int *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::
                                   instance._220_4_ + 0x18))
                        (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                         _220_4_,&puStack_4b8,pvVar12,sVar9);
            }
            ECMutex::shareUnlock
                      ((ECMutex *)
                       (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance +
                       0xe0));
          }
          free(pvVar12);
          p_Var2 = p_Stack_4d8;
          if (p_Stack_4d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
            p_Var18 = p_Stack_4d8 + 4;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(p_Var18);
              iVar11 = *(int *)p_Var18;
              bVar22 = (bool)hasExclusiveAccess(p_Var18);
            } while (!bVar22);
            *(int *)p_Var18 = iVar11 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar11 == 1) {
              (**(code **)(*(int *)p_Stack_4d8 + 8))(p_Stack_4d8);
              DataMemoryBarrier(0x1b);
              p_Var18 = p_Var2 + 8;
              do {
                ExclusiveAccess(p_Var18);
                iVar11 = *(int *)p_Var18;
                bVar22 = (bool)hasExclusiveAccess(p_Var18);
              } while (!bVar22);
              *(int *)p_Var18 = iVar11 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar11 == 1) {
                (**(code **)(*(int *)p_Var2 + 0xc))(p_Var2);
              }
            }
          }
          goto LAB_000676a8;
        }
        ecLog(0x10,4,"ERROR","[ECSDKToolKitImpl]:generateQrCodeBmp failed!");
      }
    }
    p_Var2 = p_Stack_4d8;
    if (p_Stack_4d8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      p_Var18 = p_Stack_4d8 + 4;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(p_Var18);
        iVar11 = *(int *)p_Var18;
        bVar22 = (bool)hasExclusiveAccess(p_Var18);
      } while (!bVar22);
      *(int *)p_Var18 = iVar11 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar11 == 1) {
        (**(code **)(*(int *)p_Stack_4d8 + 8))(p_Stack_4d8);
        DataMemoryBarrier(0x1b);
        p_Var18 = p_Var2 + 8;
        do {
          ExclusiveAccess(p_Var18);
          iVar11 = *(int *)p_Var18;
          bVar22 = (bool)hasExclusiveAccess(p_Var18);
        } while (!bVar22);
        *(int *)p_Var18 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          (**(code **)(*(int *)p_Var2 + 0xc))(p_Var2);
        }
      }
    }
    uVar19 = 0xffffffff;
  }
LAB_000671e0:
  if (puStack_4b8 != auStack_4b0) {
    operator_delete(puStack_4b8);
  }
  if (puStack_410 != auStack_408) {
    operator_delete(puStack_410);
  }
  if (puStack_428 != auStack_420) {
    operator_delete(puStack_428);
  }
  if (puStack_440 != auStack_438) {
    operator_delete(puStack_440);
  }
  if (puStack_458 != auStack_450) {
    operator_delete(puStack_458);
  }
  if (puStack_470 != auStack_468) {
    operator_delete(puStack_470);
  }
  if (puStack_488 != auStack_480) {
    operator_delete(puStack_488);
  }
  if (puStack_4a0 != auStack_498) {
    operator_delete(puStack_4a0);
  }
  if (piStack_4e4 != (int *)0x0) {
    (**(code **)(*piStack_4e4 + 4))();
  }
  return uVar19;
}
