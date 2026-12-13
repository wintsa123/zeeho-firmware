// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：callECSDKEvent
// 地址：0x50954
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* ECSDKFrameWork::ECSDKAPPManagerImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

string ** __thiscall
ECSDKFrameWork::ECSDKAPPManagerImpl::callECSDKEvent(ECSDKAPPManagerImpl *this,shared_ptr *param_1)

{
  ECVariant *pEVar1;
  string sVar2;
  undefined1 uVar3;
  string *psVar4;
  string *psVar5;
  string **ppsVar6;
  int *piVar7;
  string *psVar8;
  void *pvVar9;
  pointer_____offset_0x8___ *ppuVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  void *pvVar14;
  undefined4 uVar15;
  string *psVar16;
  shared_ptr *psVar17;
  undefined4 uVar18;
  void *pvVar19;
  undefined4 uVar20;
  ECVariant *pEVar21;
  size_t sVar22;
  undefined4 *puVar23;
  AEvent *pAVar24;
  uint uVar25;
  undefined4 *puVar26;
  ECVariant *pEVar27;
  int *piVar28;
  ECVariant *pEVar29;
  undefined4 *puVar30;
  uint uVar31;
  bool bVar32;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr14;
  int *piStack_ec;
  string *psStack_e8;
  size_t sStack_e4;
  string *apsStack_e0 [4];
  string **ppsStack_d0;
  size_t sStack_cc;
  string *apsStack_c8 [3];
  int *piStack_bc;
  ECVariant *pEStack_b8;
  shared_ptr *psStack_b4;
  string *apsStack_b0 [4];
  string *psStack_a0;
  shared_ptr *psStack_9c;
  string *apsStack_98 [2];
  string **ppsStack_90;
  string *psStack_88;
  int *piStack_84;
  string *psStack_80;
  shared_ptr *psStack_7c;
  string *apsStack_78 [2];
  string **ppsStack_70;
  size_t sStack_6c;
  string *psStack_68;
  string *psStack_64;
  shared_ptr *apsStack_60 [2];
  ECVariant *pEStack_58;
  shared_ptr *psStack_54;
  string *psStack_50;
  shared_ptr *psStack_4c;
  string *psStack_48;
  string *psStack_44;
  string *psStack_40;
  size_t sStack_3c;
  string *psStack_38;
  string *psStack_34;
  shared_ptr *psStack_30;
  string *psStack_2c;
  string *apsStack_28 [2];
  string asStack_20 [4];

  iVar13 = AEvent::getEventType(*(AEvent **)param_1);
  if (iVar13 == 0xd00) {
    ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handlePlayCarTTS");
    pAVar24 = *(AEvent **)param_1;
    psVar8 = (string *)&psStack_48;
    psStack_54 = (shared_ptr *)0x0;
    psStack_4c = (shared_ptr *)0x0;
    psStack_48 = (string *)((uint)psStack_48 & 0xffffff00);
    psStack_50 = psVar8;
    psStack_34 = (string *)&psStack_2c;
    FUN_0004bf5c((string *)&psStack_34,&DAT_0007f498,&DAT_0007f49c);
    iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_34,(ECVariant *)&psStack_54);
    if (psStack_34 != (string *)&psStack_2c) {
      operator_delete(psStack_34);
    }
    if (iVar13 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handlePlayCarTTS find Variant failed");
      ppsVar6 = (string **)0xfffffffe;
    }
    else {
      if (psStack_54 == (shared_ptr *)0x0) {
        ppuVar10 = &void::typeinfo;
      }
      else {
        ppuVar10 = (pointer_____offset_0x8___ *)(**(code **)(*(int *)psStack_54 + 8))();
      }
      iVar13 = std::type_info::operator==
                         ((type_info *)ppuVar10,(type_info *)&ECCarTTSText::typeinfo);
      psVar17 = psStack_54;
      if ((iVar13 == 0) || (psStack_54 == (shared_ptr *)0xfffffffc)) {
        entry();
        if (psStack_50 != psVar8) {
          operator_delete(psStack_50);
        }
        if (psStack_54 != (shared_ptr *)0x0) {
          (**(code **)(*(int *)psStack_54 + 4))();
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      psStack_34 = (string *)&psStack_2c;
      FUN_0004bf5c((string *)&psStack_34,*(int *)((int)psStack_54 + 4),
                   *(int *)((int)psStack_54 + 8) + *(int *)((int)psStack_54 + 4));
      psVar5 = psStack_48;
      psVar4 = psStack_50;
      psVar16 = *(string **)((int)psVar17 + 0x1c);
      if (psStack_34 == (string *)&psStack_2c) {
        psVar17 = psStack_30;
        if (psStack_30 != (shared_ptr *)0x0) {
          if (psStack_30 == (shared_ptr *)0x1) {
            *psStack_50 = psStack_2c._0_1_;
            psVar17 = psStack_30;
          }
          else {
            memcpy(psStack_50,(string *)&psStack_2c,(size_t)psStack_30);
            psVar17 = psStack_30;
          }
        }
        psStack_50[(int)psVar17] = (string)0x0;
        psStack_4c = psVar17;
      }
      else {
        bVar32 = psStack_50 == psVar8;
        psStack_50 = psStack_34;
        psStack_4c = psStack_30;
        if ((bVar32) || (psStack_48 = psStack_2c, psVar4 == (string *)0x0)) {
          psStack_48 = psStack_2c;
          psStack_34 = (string *)&psStack_2c;
        }
        else {
          psStack_34 = psVar4;
          psStack_2c = psVar5;
        }
      }
      psStack_30 = (shared_ptr *)0x0;
      *psStack_34 = (string)0x0;
      psStack_38 = psVar16;
      if (psStack_34 != (string *)&psStack_2c) {
        operator_delete(psStack_34);
      }
      piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
      ppsVar6 = (string **)(**(code **)(*piVar7 + 0x130))(piVar7,psStack_50,psStack_38);
    }
    if (psStack_50 != psVar8) {
      operator_delete(psStack_50);
    }
    if (psStack_54 != (shared_ptr *)0x0) {
      (**(code **)(*(int *)psStack_54 + 4))();
    }
    return ppsVar6;
  }
  if (iVar13 < 0xd01) {
    if (iVar13 == 0x700) {
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleDisablePhoneHUD");
      piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
      (**(code **)(*piVar7 + 0xd8))();
      return (string **)0x0;
    }
    if (0x700 < iVar13) {
      if (iVar13 == 0xa00) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputAction");
        pAVar24 = *(AEvent **)param_1;
        psStack_50 = (string *)0x0;
        psStack_4c = (shared_ptr *)0x0;
        psStack_48 = (string *)&psStack_40;
        FUN_0004bf5c((string *)&psStack_48,"actionId","");
        iVar13 = AEvent::findInt32(pAVar24,(string *)&psStack_48,(int *)&psStack_50);
        if (iVar13 == 0) {
          if (psStack_48 != (string *)&psStack_40) {
            operator_delete(psStack_48);
          }
        }
        else {
          pAVar24 = *(AEvent **)param_1;
          psStack_30 = (shared_ptr *)apsStack_28;
          FUN_0004bf5c((string *)&psStack_30,"keyCode","");
          iVar13 = AEvent::findInt32(pAVar24,(string *)&psStack_30,(int *)&psStack_4c);
          if (psStack_30 != (shared_ptr *)apsStack_28) {
            operator_delete(psStack_30);
          }
          if (psStack_48 != (string *)&psStack_40) {
            operator_delete(psStack_48);
          }
          if (iVar13 != 0) {
            piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
            ppsVar6 = (string **)(**(code **)(*piVar7 + 0x138))(piVar7,psStack_50,psStack_4c);
            if (ppsVar6 == (string **)0x0) {
              ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputAction successfully");
              return (string **)0x0;
            }
            pEStack_58 = (ECVariant *)ppsVar6;
            ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputAction failed, return value: %d")
            ;
            return ppsVar6;
          }
        }
        ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleInputAction find int32_t failed");
        return (string **)0xfffffffe;
      }
      if (0xa00 < iVar13) {
        if (iVar13 != 0xb00) {
          if (iVar13 == 0xc00) {
            ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleStopPhoneVR");
            piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x0004c88a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            ppsVar6 = (string **)(**(code **)(*piVar7 + 0x68))();
            return ppsVar6;
          }
          return (string **)0x0;
        }
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputSelection");
        pAVar24 = *(AEvent **)param_1;
        psStack_50 = (string *)0x0;
        psStack_4c = (shared_ptr *)0x0;
        psStack_48 = (string *)&psStack_40;
        FUN_0004bf5c((string *)&psStack_48,"start","");
        iVar13 = AEvent::findInt32(pAVar24,(string *)&psStack_48,(int *)&psStack_50);
        if (iVar13 == 0) {
          if (psStack_48 != (string *)&psStack_40) {
            operator_delete(psStack_48);
          }
        }
        else {
          pAVar24 = *(AEvent **)param_1;
          psStack_30 = (shared_ptr *)apsStack_28;
          FUN_0004bf5c((string *)&psStack_30,"stop","");
          iVar13 = AEvent::findInt32(pAVar24,(string *)&psStack_30,(int *)&psStack_4c);
          if (psStack_30 != (shared_ptr *)apsStack_28) {
            operator_delete(psStack_30);
          }
          if (psStack_48 != (string *)&psStack_40) {
            operator_delete(psStack_48);
          }
          if (iVar13 != 0) {
            piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
            ppsVar6 = (string **)(**(code **)(*piVar7 + 0x13c))(piVar7,psStack_50,psStack_4c);
            if (ppsVar6 == (string **)0x0) {
              ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputSelection successfully");
              return (string **)0x0;
            }
            pEStack_58 = (ECVariant *)ppsVar6;
            ecLog(0x10,1,"DEBUG",
                  "[ECSDKAPPManagerImpl]:handleInputSelection failed, return value: %d");
            return ppsVar6;
          }
        }
        ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleInputSelection int32 Variant failed");
        return (string **)0xfffffffe;
      }
      if (iVar13 != 0x800) {
        if (iVar13 != 0x900) {
          return (string **)0x0;
        }
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputText");
        pAVar24 = *(AEvent **)param_1;
        psStack_4c = (shared_ptr *)0x0;
        psStack_44 = (string *)0x0;
        psStack_40 = (string *)((uint)psStack_40 & 0xffffff00);
        psStack_48 = (string *)&psStack_40;
        psStack_30 = (shared_ptr *)apsStack_28;
        FUN_0004bf5c((string *)&psStack_30,&DAT_0007f9fc,&DAT_0007fa00);
        iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_30,(ECVariant *)&psStack_4c);
        if (psStack_30 != (shared_ptr *)apsStack_28) {
          operator_delete(psStack_30);
        }
        if (iVar13 == 0) {
          ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleInputText find Variant failed");
          pEVar21 = (ECVariant *)0xfffffffe;
        }
        else {
          ecVarCast<std::__cxx11::string>((ECVariant *)&psStack_30);
          psVar4 = psStack_40;
          psVar8 = psStack_48;
          if (psStack_30 == (shared_ptr *)apsStack_28) {
            psVar8 = psStack_2c;
            if (psStack_2c != (string *)0x0) {
              if (psStack_2c == (string *)0x1) {
                *psStack_48 = apsStack_28[0]._0_1_;
                psVar8 = psStack_2c;
              }
              else {
                memcpy(psStack_48,(string *)apsStack_28,(size_t)psStack_2c);
                psVar8 = psStack_2c;
              }
            }
            psStack_48[(int)psVar8] = (string)0x0;
            psStack_44 = psVar8;
          }
          else {
            bVar32 = psStack_48 == (string *)&psStack_40;
            psStack_48 = (string *)psStack_30;
            psStack_44 = psStack_2c;
            if ((bVar32) || (psStack_40 = apsStack_28[0], psVar8 == (string *)0x0)) {
              psStack_40 = apsStack_28[0];
              psStack_30 = (shared_ptr *)apsStack_28;
            }
            else {
              psStack_30 = (shared_ptr *)psVar8;
              apsStack_28[0] = psVar4;
            }
          }
          psStack_2c = (string *)0x0;
          *psStack_30 = (shared_ptr)0x0;
          if (psStack_30 != (shared_ptr *)apsStack_28) {
            operator_delete(psStack_30);
          }
          piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
          pEVar21 = (ECVariant *)(**(code **)(*piVar7 + 0x134))(piVar7,psStack_48);
          if (pEVar21 == (ECVariant *)0x0) {
            ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputText successfully");
          }
          else {
            pEStack_58 = pEVar21;
            ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputText failed, return value: %d");
          }
        }
        if (psStack_48 != (string *)&psStack_40) {
          operator_delete(psStack_48);
        }
        if (psStack_4c != (shared_ptr *)0x0) {
          (**(code **)(*(int *)psStack_4c + 4))();
        }
        return (string **)pEVar21;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleConnectedBTAddress");
      pAVar24 = *(AEvent **)param_1;
      piStack_ec = (int *)0x0;
      sStack_e4 = 0;
      apsStack_e0[0] = (string *)((uint)apsStack_e0[0] & 0xffffff00);
      sStack_cc = 0;
      apsStack_c8[0] = (string *)((uint)apsStack_c8[0] & 0xffffff00);
      psStack_b4 = (shared_ptr *)0x0;
      apsStack_b0[0] = (string *)((uint)apsStack_b0[0] & 0xffffff00);
      psStack_9c = (shared_ptr *)0x0;
      apsStack_98[0] = (string *)((uint)apsStack_98[0] & 0xffffff00);
      psStack_e8 = (string *)apsStack_e0;
      ppsStack_d0 = apsStack_c8;
      pEStack_b8 = (ECVariant *)apsStack_b0;
      psStack_a0 = (string *)apsStack_98;
      psStack_40 = (string *)&psStack_38;
      FUN_0004bf5c((string *)&psStack_40,"carBtName","");
      iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_40,(ECVariant *)&piStack_ec);
      if (psStack_40 != (string *)&psStack_38) {
        operator_delete(psStack_40);
      }
      if (iVar13 == 0) {
        ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleConnectedBTAddress_find Variant failed");
      }
      else {
        ecVarCast<std::__cxx11::string>((ECVariant *)&psStack_88);
        psVar4 = apsStack_e0[0];
        psVar8 = psStack_e8;
        if (psStack_88 == (string *)&psStack_80) {
          piVar7 = piStack_84;
          if (piStack_84 != (int *)0x0) {
            if (piStack_84 == (int *)0x1) {
              *psStack_e8 = psStack_80._0_1_;
              piVar7 = piStack_84;
            }
            else {
              memcpy(psStack_e8,(string *)&psStack_80,(size_t)piStack_84);
              piVar7 = piStack_84;
            }
          }
          psStack_e8[(int)piVar7] = (string)0x0;
          sStack_e4 = (size_t)piVar7;
        }
        else {
          bVar32 = psStack_e8 == (string *)apsStack_e0;
          psStack_e8 = psStack_88;
          sStack_e4 = (size_t)piStack_84;
          if ((bVar32) || (apsStack_e0[0] = psStack_80, psVar8 == (string *)0x0)) {
            apsStack_e0[0] = psStack_80;
            psStack_88 = (string *)&psStack_80;
          }
          else {
            psStack_88 = psVar8;
            psStack_80 = psVar4;
          }
        }
        piStack_84 = (int *)0x0;
        *psStack_88 = (string)0x0;
        if (psStack_88 != (string *)&psStack_80) {
          operator_delete(psStack_88);
        }
        pAVar24 = *(AEvent **)param_1;
        psStack_40 = (string *)&psStack_38;
        FUN_0004bf5c((string *)&psStack_40,"carBtMac","");
        iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_40,(ECVariant *)&piStack_ec);
        if (psStack_40 != (string *)&psStack_38) {
          operator_delete(psStack_40);
        }
        if (iVar13 == 0) {
          ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleConnectedBTAddress_find Variant failed")
          ;
        }
        else {
          ecVarCast<std::__cxx11::string>((ECVariant *)&ppsStack_70);
          psVar8 = apsStack_c8[0];
          ppsVar6 = ppsStack_d0;
          if (ppsStack_70 == &psStack_68) {
            sVar22 = sStack_6c;
            if (sStack_6c != 0) {
              if (sStack_6c == 1) {
                *(undefined1 *)ppsStack_d0 = psStack_68._0_1_;
                sVar22 = sStack_6c;
              }
              else {
                memcpy(ppsStack_d0,&psStack_68,sStack_6c);
                sVar22 = sStack_6c;
              }
            }
            *(undefined1 *)((int)ppsStack_d0 + sVar22) = 0;
            sStack_cc = sVar22;
          }
          else {
            bVar32 = ppsStack_d0 == apsStack_c8;
            ppsStack_d0 = ppsStack_70;
            sStack_cc = sStack_6c;
            if ((bVar32) || (apsStack_c8[0] = psStack_68, ppsVar6 == (string **)0x0)) {
              apsStack_c8[0] = psStack_68;
              ppsStack_70 = &psStack_68;
            }
            else {
              ppsStack_70 = ppsVar6;
              psStack_68 = psVar8;
            }
          }
          sStack_6c = 0;
          *(undefined1 *)ppsStack_70 = 0;
          if (ppsStack_70 != &psStack_68) {
            operator_delete(ppsStack_70);
          }
          pAVar24 = *(AEvent **)param_1;
          psStack_40 = (string *)&psStack_38;
          FUN_0004bf5c((string *)&psStack_40,"phoneBtName","");
          iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_40,(ECVariant *)&piStack_ec);
          if (psStack_40 != (string *)&psStack_38) {
            operator_delete(psStack_40);
          }
          if (iVar13 == 0) {
            ecLog(0x10,4,"ERROR",
                  "[ECSDKAPPManagerImpl]:handleConnectedBTAddress_find Variant failed");
          }
          else {
            ecVarCast<std::__cxx11::string>((ECVariant *)&pEStack_58);
            psVar8 = apsStack_b0[0];
            pEVar21 = pEStack_b8;
            if (pEStack_58 == (ECVariant *)&psStack_50) {
              psVar17 = psStack_54;
              if (psStack_54 != (shared_ptr *)0x0) {
                if (psStack_54 == (shared_ptr *)0x1) {
                  *pEStack_b8 = psStack_50._0_1_;
                  psVar17 = psStack_54;
                }
                else {
                  memcpy(pEStack_b8,(ECVariant *)&psStack_50,(size_t)psStack_54);
                  psVar17 = psStack_54;
                }
              }
              pEStack_b8[(int)psVar17] = (ECVariant)0x0;
              psStack_b4 = psVar17;
            }
            else {
              bVar32 = pEStack_b8 == (ECVariant *)apsStack_b0;
              pEStack_b8 = pEStack_58;
              psStack_b4 = psStack_54;
              if ((bVar32) || (apsStack_b0[0] = psStack_50, pEVar21 == (ECVariant *)0x0)) {
                apsStack_b0[0] = psStack_50;
                pEStack_58 = (ECVariant *)&psStack_50;
              }
              else {
                pEStack_58 = pEVar21;
                psStack_50 = psVar8;
              }
            }
            psStack_54 = (shared_ptr *)0x0;
            *pEStack_58 = (ECVariant)0x0;
            if (pEStack_58 != (ECVariant *)&psStack_50) {
              operator_delete(pEStack_58);
            }
            pAVar24 = *(AEvent **)param_1;
            psStack_40 = (string *)&psStack_38;
            FUN_0004bf5c((string *)&psStack_40,"phoneBtMac","");
            iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_40,(ECVariant *)&piStack_ec);
            if (psStack_40 != (string *)&psStack_38) {
              operator_delete(psStack_40);
            }
            if (iVar13 != 0) {
              ecVarCast<std::__cxx11::string>((ECVariant *)&psStack_40);
              psVar4 = apsStack_98[0];
              psVar8 = psStack_a0;
              if (psStack_40 == (string *)&psStack_38) {
                sVar22 = sStack_3c;
                if (sStack_3c != 0) {
                  if (sStack_3c == 1) {
                    *psStack_a0 = psStack_38._0_1_;
                    sVar22 = sStack_3c;
                  }
                  else {
                    memcpy(psStack_a0,(string *)&psStack_38,sStack_3c);
                    sVar22 = sStack_3c;
                  }
                }
                psStack_a0[sVar22] = (string)0x0;
                psStack_9c = (shared_ptr *)sVar22;
              }
              else {
                bVar32 = psStack_a0 == (string *)apsStack_98;
                psStack_a0 = psStack_40;
                psStack_9c = (shared_ptr *)sStack_3c;
                if ((bVar32) || (apsStack_98[0] = psStack_38, psVar8 == (string *)0x0)) {
                  apsStack_98[0] = psStack_38;
                  psStack_40 = (string *)&psStack_38;
                }
                else {
                  psStack_40 = psVar8;
                  psStack_38 = psVar4;
                }
              }
              sStack_3c = 0;
              *psStack_40 = (string)0x0;
              if (psStack_40 != (string *)&psStack_38) {
                operator_delete(psStack_40);
              }
              piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
              ppsVar6 = (string **)
                        (**(code **)(*piVar7 + 0xdc))
                                  (piVar7,psStack_e8,ppsStack_d0,pEStack_b8,psStack_a0);
              if (ppsVar6 == (string **)0x0) {
                ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleConnectedBTAddress successfully");
              }
              else {
                ecLog(0x10,1,"DEBUG",
                      "[ECSDKAPPManagerImpl]:handleConnectedBTAddress failed, return value: %d",
                      ppsVar6);
              }
              goto LAB_0004d088;
            }
            ecLog(0x10,4,"ERROR",
                  "[ECSDKAPPManagerImpl]:handleConnectedBTAddress_find Variant failed");
          }
        }
      }
      ppsVar6 = (string **)0xfffffffe;
LAB_0004d088:
      if (psStack_a0 != (string *)apsStack_98) {
        operator_delete(psStack_a0);
      }
      if (pEStack_b8 != (ECVariant *)apsStack_b0) {
        operator_delete(pEStack_b8);
      }
      if (ppsStack_d0 != apsStack_c8) {
        operator_delete(ppsStack_d0);
      }
      if (psStack_e8 != (string *)apsStack_e0) {
        operator_delete(psStack_e8);
      }
      if (piStack_ec != (int *)0x0) {
        (**(code **)(*piStack_ec + 4))();
      }
      return ppsVar6;
    }
    if (iVar13 == 0x400) {
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarStatus");
      pAVar24 = *(AEvent **)param_1;
      psStack_38 = (string *)0x0;
      psStack_34 = (string *)0x0;
      psStack_30 = (shared_ptr *)apsStack_28;
      FUN_0004bf5c((string *)&psStack_30,"carStatus","");
      iVar13 = AEvent::findInt32(pAVar24,(string *)&psStack_30,(int *)&psStack_38);
      if (psStack_30 != (shared_ptr *)apsStack_28) {
        operator_delete(psStack_30);
      }
      if (iVar13 == 0) {
        psVar8 = (string *)0xfffffffe;
        ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleSendCarStatus_find carStatus failed");
      }
      else {
        pAVar24 = *(AEvent **)param_1;
        psStack_30 = (shared_ptr *)apsStack_28;
        FUN_0004bf5c((string *)&psStack_30,"value","");
        iVar13 = AEvent::findInt32(pAVar24,(string *)&psStack_30,(int *)&psStack_34);
        if (psStack_30 != (shared_ptr *)apsStack_28) {
          operator_delete(psStack_30);
        }
        if (iVar13 == 0) {
          psVar8 = (string *)0xfffffffe;
          ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleSendCarStatus_find value failed");
        }
        else {
          piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
          psVar8 = (string *)(**(code **)(*piVar7 + 0x108))(piVar7,psStack_38,psStack_34);
          if (psVar8 == (string *)0x0) {
            ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarStatus successfully");
            return (string **)0x0;
          }
          psStack_40 = psVar8;
          ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarStatus failed, return value: %d")
          ;
        }
      }
      return (string **)psVar8;
    }
    if (iVar13 < 0x401) {
      if (iVar13 == 0x100) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleStopPhoneNavigation");
        piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
        ppsVar6 = (string **)(**(code **)(*piVar7 + 100))();
        if (ppsVar6 == (string **)0x0) {
          ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleStopPhoneNavigation successfully");
          return (string **)0x0;
        }
        ecLog(0x10,1,"DEBUG",
              "[ECSDKAPPManagerImpl]:handleStopPhoneNavigation failed, return value: %d");
        return ppsVar6;
      }
      if (iVar13 != 0x200) {
        return (string **)0x0;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleOpenAppPage");
      pAVar24 = *(AEvent **)param_1;
      psStack_2c = (string *)0x0;
      apsStack_28[0] = asStack_20;
      FUN_0004bf5c((string *)apsStack_28,&DAT_0007efd4,&DAT_0007efd8);
      iVar13 = AEvent::findInt32(pAVar24,(string *)apsStack_28,(int *)&psStack_2c);
      if (apsStack_28[0] != asStack_20) {
        operator_delete(apsStack_28[0]);
      }
      if (iVar13 == 0) {
        psVar8 = (string *)0xfffffffe;
        ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleOpenAppPage_find Variant failed");
      }
      else {
        piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
        psVar8 = (string *)(**(code **)(*piVar7 + 0xe4))(piVar7,psStack_2c);
        if (psVar8 == (string *)0x0) {
          ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleOpenAppPage successfully");
          return (string **)0x0;
        }
        psStack_38 = psVar8;
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleOpenAppPage failed, return value: %d");
      }
      return (string **)psVar8;
    }
    if (iVar13 != 0x500) {
      if (iVar13 != 0x600) {
        return (string **)0x0;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleEnablePhoneHUD");
      pAVar24 = *(AEvent **)param_1;
      psStack_2c = (string *)0x0;
      apsStack_28[0] = asStack_20;
      FUN_0004bf5c((string *)apsStack_28,"supportFunction","");
      iVar13 = AEvent::findInt32(pAVar24,(string *)apsStack_28,(int *)&psStack_2c);
      if (apsStack_28[0] != asStack_20) {
        operator_delete(apsStack_28[0]);
      }
      if (iVar13 == 0) {
        ecLog(0x10,4,"ERROR",
              "[ECSDKAPPManagerImpl]:handleEnablePhoneHUD find supportFunction failed");
        ppsVar6 = (string **)0xfffffffe;
      }
      else {
        piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
        ppsVar6 = (string **)(**(code **)(*piVar7 + 0xd4))(piVar7,psStack_2c);
      }
      return ppsVar6;
    }
    ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadStatistics");
    pAVar24 = *(AEvent **)param_1;
    piStack_84 = (int *)0x0;
    psStack_7c = (shared_ptr *)0x0;
    apsStack_78[0] = (string *)((uint)apsStack_78[0] & 0xffffff00);
    psStack_64 = (string *)0x0;
    apsStack_60[0] = (shared_ptr *)((uint)apsStack_60[0] & 0xffffff00);
    psStack_80 = (string *)apsStack_78;
    psStack_68 = (string *)apsStack_60;
    psStack_38 = (string *)&psStack_30;
    FUN_0004bf5c((string *)&psStack_38,&DAT_0007f7e0,&DAT_0007f7e3);
    iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_38,(ECVariant *)&piStack_84);
    if (psStack_38 != (string *)&psStack_30) {
      operator_delete(psStack_38);
    }
    if (iVar13 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadStatistics_find Variant failed");
    }
    else {
      ecVarCast<std::__cxx11::string>((ECVariant *)&psStack_50);
      psVar4 = apsStack_78[0];
      psVar8 = psStack_80;
      if (psStack_50 == (string *)&psStack_48) {
        psVar17 = psStack_4c;
        if (psStack_4c != (shared_ptr *)0x0) {
          if (psStack_4c == (shared_ptr *)0x1) {
            *psStack_80 = psStack_48._0_1_;
            psVar17 = psStack_4c;
          }
          else {
            memcpy(psStack_80,(string *)&psStack_48,(size_t)psStack_4c);
            psVar17 = psStack_4c;
          }
        }
        psStack_80[(int)psVar17] = (string)0x0;
        psStack_7c = psVar17;
      }
      else {
        bVar32 = psStack_80 == (string *)apsStack_78;
        psStack_80 = psStack_50;
        psStack_7c = psStack_4c;
        if ((bVar32) || (apsStack_78[0] = psStack_48, psVar8 == (string *)0x0)) {
          apsStack_78[0] = psStack_48;
          psStack_50 = (string *)&psStack_48;
        }
        else {
          psStack_50 = psVar8;
          psStack_48 = psVar4;
        }
      }
      psStack_4c = (shared_ptr *)0x0;
      *psStack_50 = (string)0x0;
      if (psStack_50 != (string *)&psStack_48) {
        operator_delete(psStack_50);
      }
      pAVar24 = *(AEvent **)param_1;
      psStack_38 = (string *)&psStack_30;
      FUN_0004bf5c((string *)&psStack_38,"value","");
      iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_38,(ECVariant *)&piStack_84);
      if (psStack_38 != (string *)&psStack_30) {
        operator_delete(psStack_38);
      }
      if (iVar13 != 0) {
        ecVarCast<std::__cxx11::string>((ECVariant *)&psStack_38);
        psVar17 = apsStack_60[0];
        psVar8 = psStack_68;
        if (psStack_38 == (string *)&psStack_30) {
          psVar8 = psStack_34;
          if (psStack_34 != (string *)0x0) {
            if (psStack_34 == (string *)0x1) {
              *psStack_68 = psStack_30._0_1_;
              psVar8 = psStack_34;
            }
            else {
              memcpy(psStack_68,(string *)&psStack_30,(size_t)psStack_34);
              psVar8 = psStack_34;
            }
          }
          psStack_68[(int)psVar8] = (string)0x0;
          psStack_64 = psVar8;
        }
        else {
          bVar32 = psStack_68 == (string *)apsStack_60;
          psStack_68 = psStack_38;
          psStack_64 = psStack_34;
          if ((bVar32) || (apsStack_60[0] = psStack_30, psVar8 == (string *)0x0)) {
            apsStack_60[0] = psStack_30;
            psStack_38 = (string *)&psStack_30;
          }
          else {
            psStack_38 = psVar8;
            psStack_30 = psVar17;
          }
        }
        psStack_34 = (string *)0x0;
        *psStack_38 = (string)0x0;
        if (psStack_38 != (string *)&psStack_30) {
          operator_delete(psStack_38);
        }
        piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
        ppsVar6 = (string **)(**(code **)(*piVar7 + 0x118))(piVar7,psStack_80,psStack_68);
        if (ppsVar6 == (string **)0x0) {
          ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadStatistics successfully");
        }
        else {
          ppsStack_90 = ppsVar6;
          ecLog(0x10,1,"DEBUG",
                "[ECSDKAPPManagerImpl]:handleUploadStatistics failed, return value: %d");
        }
        goto LAB_0004ce0a;
      }
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadStatistics_find Variant failed");
    }
    ppsVar6 = (string **)0xfffffffe;
LAB_0004ce0a:
    if (psStack_68 != (string *)apsStack_60) {
      operator_delete(psStack_68);
    }
    if (psStack_80 != (string *)apsStack_78) {
      operator_delete(psStack_80);
    }
    if (piStack_84 != (int *)0x0) {
      (**(code **)(*piStack_84 + 4))();
    }
    return ppsVar6;
  }
  if (iVar13 == 0x1300) {
    ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleQueryVRTips");
    piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x0004cbbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ppsVar6 = (string **)(**(code **)(*piVar7 + 0x158))();
    return ppsVar6;
  }
  if (0x1300 < iVar13) {
    if (iVar13 == 0x1600) {
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarBlueTooth");
      pAVar24 = *(AEvent **)param_1;
      piStack_bc = (int *)0x0;
      psStack_b4 = (shared_ptr *)0x0;
      apsStack_b0[0] = (string *)((uint)apsStack_b0[0] & 0xffffff00);
      psStack_9c = (shared_ptr *)0x0;
      apsStack_98[0] = (string *)((uint)apsStack_98[0] & 0xffffff00);
      piStack_84 = (int *)0x0;
      psStack_80 = (string *)((uint)psStack_80 & 0xffffff00);
      pEStack_b8 = (ECVariant *)apsStack_b0;
      psStack_a0 = (string *)apsStack_98;
      psStack_88 = (string *)&psStack_80;
      psStack_40 = (string *)&psStack_38;
      FUN_0004bf5c((string *)&psStack_40,"name","");
      iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_40,(ECVariant *)&piStack_bc);
      if (psStack_40 != (string *)&psStack_38) {
        operator_delete(psStack_40);
      }
      if (iVar13 == 0) {
        ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleSendCarBlueTooth_find Variant failed");
      }
      else {
        ecVarCast<std::__cxx11::string>((ECVariant *)&ppsStack_70);
        psVar8 = apsStack_b0[0];
        pEVar21 = pEStack_b8;
        if (ppsStack_70 == &psStack_68) {
          sVar22 = sStack_6c;
          if (sStack_6c != 0) {
            if (sStack_6c == 1) {
              *pEStack_b8 = (ECVariant)psStack_68._0_1_;
              sVar22 = sStack_6c;
            }
            else {
              memcpy(pEStack_b8,&psStack_68,sStack_6c);
              sVar22 = sStack_6c;
            }
          }
          *(undefined1 *)((int)pEStack_b8 + sVar22) = 0;
          psStack_b4 = (shared_ptr *)sVar22;
        }
        else {
          bVar32 = pEStack_b8 == (ECVariant *)apsStack_b0;
          pEStack_b8 = (ECVariant *)ppsStack_70;
          psStack_b4 = (shared_ptr *)sStack_6c;
          if ((bVar32) || (apsStack_b0[0] = psStack_68, pEVar21 == (ECVariant *)0x0)) {
            apsStack_b0[0] = psStack_68;
            ppsStack_70 = &psStack_68;
          }
          else {
            ppsStack_70 = (string **)pEVar21;
            psStack_68 = psVar8;
          }
        }
        sStack_6c = 0;
        *(undefined1 *)ppsStack_70 = 0;
        if (ppsStack_70 != &psStack_68) {
          operator_delete(ppsStack_70);
        }
        pAVar24 = *(AEvent **)param_1;
        psStack_40 = (string *)&psStack_38;
        FUN_0004bf5c((string *)&psStack_40,"adddress","");
        iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_40,(ECVariant *)&piStack_bc);
        if (psStack_40 != (string *)&psStack_38) {
          operator_delete(psStack_40);
        }
        if (iVar13 == 0) {
          ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleSendCarBlueTooth_find Variant failed");
        }
        else {
          ecVarCast<std::__cxx11::string>((ECVariant *)&pEStack_58);
          psVar4 = apsStack_98[0];
          psVar8 = psStack_a0;
          if (pEStack_58 == (ECVariant *)&psStack_50) {
            psVar17 = psStack_54;
            if (psStack_54 != (shared_ptr *)0x0) {
              if (psStack_54 == (shared_ptr *)0x1) {
                *psStack_a0 = (string)psStack_50._0_1_;
                psVar17 = psStack_54;
              }
              else {
                memcpy(psStack_a0,(ECVariant *)&psStack_50,(size_t)psStack_54);
                psVar17 = psStack_54;
              }
            }
            *(ECVariant *)(psStack_a0 + (int)psVar17) = (ECVariant)0x0;
            psStack_9c = psVar17;
          }
          else {
            bVar32 = psStack_a0 == (string *)apsStack_98;
            psStack_a0 = (string *)pEStack_58;
            psStack_9c = psStack_54;
            if ((bVar32) || (apsStack_98[0] = psStack_50, psVar8 == (string *)0x0)) {
              apsStack_98[0] = psStack_50;
              pEStack_58 = (ECVariant *)&psStack_50;
            }
            else {
              pEStack_58 = (ECVariant *)psVar8;
              psStack_50 = psVar4;
            }
          }
          psStack_54 = (shared_ptr *)0x0;
          *pEStack_58 = (ECVariant)0x0;
          if (pEStack_58 != (ECVariant *)&psStack_50) {
            operator_delete(pEStack_58);
          }
          pAVar24 = *(AEvent **)param_1;
          psStack_40 = (string *)&psStack_38;
          FUN_0004bf5c((string *)&psStack_40,&DAT_0007fcc8,&DAT_0007fccb);
          iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_40,(ECVariant *)&piStack_bc);
          if (psStack_40 != (string *)&psStack_38) {
            operator_delete(psStack_40);
          }
          if (iVar13 != 0) {
            ecVarCast<std::__cxx11::string>((ECVariant *)&psStack_40);
            psVar4 = psStack_80;
            psVar8 = psStack_88;
            if (psStack_40 == (string *)&psStack_38) {
              sVar22 = sStack_3c;
              if (sStack_3c != 0) {
                if (sStack_3c == 1) {
                  *psStack_88 = psStack_38._0_1_;
                  sVar22 = sStack_3c;
                }
                else {
                  memcpy(psStack_88,(string *)&psStack_38,sStack_3c);
                  sVar22 = sStack_3c;
                }
              }
              psStack_88[sVar22] = (string)0x0;
              piStack_84 = (int *)sVar22;
            }
            else {
              bVar32 = psStack_88 == (string *)&psStack_80;
              psStack_88 = psStack_40;
              piStack_84 = (int *)sStack_3c;
              if ((bVar32) || (psStack_80 = psStack_38, psVar8 == (string *)0x0)) {
                psStack_80 = psStack_38;
                psStack_40 = (string *)&psStack_38;
              }
              else {
                psStack_40 = psVar8;
                psStack_38 = psVar4;
              }
            }
            sStack_3c = 0;
            *psStack_40 = (string)0x0;
            if (psStack_40 != (string *)&psStack_38) {
              operator_delete(psStack_40);
            }
            piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
            psVar8 = (string *)
                     (**(code **)(*piVar7 + 0x110))(piVar7,pEStack_b8,psStack_a0,psStack_88);
            if (psVar8 == (string *)0x0) {
              ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleSendCarBlueTooth successfully");
            }
            else {
              apsStack_c8[0] = psVar8;
              ecLog(0x10,1,"DEBUG",
                    "[ECSDKAPPManagerImpl]:handleSendCarBlueTooth failed, return value: %d");
            }
            goto LAB_0004d8ec;
          }
          ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleSendCarBlueTooth_find Variant failed");
        }
      }
      psVar8 = (string *)0xfffffffe;
LAB_0004d8ec:
      if (psStack_88 != (string *)&psStack_80) {
        operator_delete(psStack_88);
      }
      if (psStack_a0 != (string *)apsStack_98) {
        operator_delete(psStack_a0);
      }
      if (pEStack_b8 != (ECVariant *)apsStack_b0) {
        operator_delete(pEStack_b8);
      }
      if (piStack_bc != (int *)0x0) {
        (**(code **)(*piStack_bc + 4))();
      }
      return (string **)psVar8;
    }
    if (iVar13 < 0x1601) {
      if (iVar13 == 0x1400) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadGSPInfo");
        pAVar24 = *(AEvent **)param_1;
        psStack_4c = (shared_ptr *)0x0;
        psStack_44 = (string *)0x0;
        psStack_40 = (string *)((uint)psStack_40 & 0xffffff00);
        psStack_48 = (string *)&psStack_40;
        psStack_30 = (shared_ptr *)apsStack_28;
        FUN_0004bf5c((string *)&psStack_30,&DAT_0007f498,&DAT_0007f49c);
        iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_30,(ECVariant *)&psStack_4c);
        if (psStack_30 != (shared_ptr *)apsStack_28) {
          operator_delete(psStack_30);
        }
        if (iVar13 == 0) {
          ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadGSPInfo find Variant failed");
          ppsVar6 = (string **)0xfffffffe;
        }
        else {
          ecVarCast<std::__cxx11::string>((ECVariant *)&psStack_30);
          psVar4 = psStack_40;
          psVar8 = psStack_48;
          if (psStack_30 == (shared_ptr *)apsStack_28) {
            psVar8 = psStack_2c;
            if (psStack_2c != (string *)0x0) {
              if (psStack_2c == (string *)0x1) {
                *psStack_48 = apsStack_28[0]._0_1_;
                psVar8 = psStack_2c;
              }
              else {
                memcpy(psStack_48,(string *)apsStack_28,(size_t)psStack_2c);
                psVar8 = psStack_2c;
              }
            }
            psStack_48[(int)psVar8] = (string)0x0;
            psStack_44 = psVar8;
          }
          else {
            bVar32 = psStack_48 == (string *)&psStack_40;
            psStack_48 = (string *)psStack_30;
            psStack_44 = psStack_2c;
            if ((bVar32) || (psStack_40 = apsStack_28[0], psVar8 == (string *)0x0)) {
              psStack_40 = apsStack_28[0];
              psStack_30 = (shared_ptr *)apsStack_28;
            }
            else {
              psStack_30 = (shared_ptr *)psVar8;
              apsStack_28[0] = psVar4;
            }
          }
          psStack_2c = (string *)0x0;
          *psStack_30 = (shared_ptr)0x0;
          if (psStack_30 != (shared_ptr *)apsStack_28) {
            operator_delete(psStack_30);
          }
          piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
          ppsVar6 = (string **)(**(code **)(*piVar7 + 0x15c))(piVar7,psStack_48,psStack_44);
        }
        if (psStack_48 != (string *)&psStack_40) {
          operator_delete(psStack_48);
        }
        if (psStack_4c != (shared_ptr *)0x0) {
          (**(code **)(*(int *)psStack_4c + 4))();
        }
        return ppsVar6;
      }
      if (iVar13 != 0x1500) {
        return (string **)0x0;
      }
      psStack_34 = (string *)0x0;
      pAVar24 = *(AEvent **)param_1;
      psStack_30 = (shared_ptr *)apsStack_28;
      FUN_0004bf5c((string *)&psStack_30,"isNightModeOn","");
      iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_30,(ECVariant *)&psStack_34);
      if (psStack_30 != (shared_ptr *)apsStack_28) {
        operator_delete(psStack_30);
      }
      if (iVar13 == 0) {
        ecLog(0x10,4,"ERROR",
              "[ECSDKAPPManagerImpl]:handleUploadNightModeStatus find ECvariant failed");
        psVar8 = (string *)0xfffffffe;
      }
      else {
        if (psStack_34 == (string *)0x0) {
          ppuVar10 = &void::typeinfo;
        }
        else {
          ppuVar10 = (pointer_____offset_0x8___ *)(**(code **)(*(int *)psStack_34 + 8))();
        }
        iVar13 = std::type_info::operator==((type_info *)ppuVar10,(type_info *)&bool::typeinfo);
        if ((iVar13 == 0) || (psStack_34 == (string *)0xfffffffc)) {
          entry();
          if (psStack_34 != (string *)0x0) {
            (**(code **)(*(int *)psStack_34 + 4))();
          }
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        sVar2 = psStack_34[4];
        piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
        psVar8 = (string *)(**(code **)(*piVar7 + 0x90))(piVar7,(string *)(uint)(byte)sVar2);
        if (psVar8 == (string *)0x0) {
          psStack_40 = (string *)(uint)(byte)sVar2;
          ecLog(0x10,1,"DEBUG",
                "[ECSDKAPPManagerImpl]:handleUploadNightModeStatus successfully, isNightModeOn=%d");
        }
        else {
          psStack_40 = psVar8;
          ecLog(0x10,1,"DEBUG",
                "[ECSDKAPPManagerImpl]:handleUploadNightModeStatus failed, return value: %d");
        }
      }
      if (psStack_34 != (string *)0x0) {
        (**(code **)(*(int *)psStack_34 + 4))();
      }
      return (string **)psVar8;
    }
    if (iVar13 != 0x1700) {
      if (iVar13 != 0x1800) {
        return (string **)0x0;
      }
      pAVar24 = *(AEvent **)param_1;
      psStack_34 = (string *)0x0;
      psStack_30 = (shared_ptr *)apsStack_28;
      FUN_0004bf5c((string *)&psStack_30,"enable","");
      iVar13 = AEvent::findInt32(pAVar24,(string *)&psStack_30,(int *)&psStack_34);
      if (psStack_30 != (shared_ptr *)apsStack_28) {
        operator_delete(psStack_30);
      }
      if (iVar13 == 0) {
        psVar8 = (string *)0xfffffffe;
        ecLog(0x10,4,"ERROR",
              "[ECSDKAPPManagerImpl]:handleRequestPhoneNotification find ECvariant failed");
      }
      else {
        piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
        psVar8 = (string *)(**(code **)(*piVar7 + 0x188))(piVar7,psStack_34 == (string *)0x1);
        if (psVar8 == (string *)0x0) {
          ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleRequestPhoneNotification successfully");
          return (string **)0x0;
        }
        psStack_40 = psVar8;
        ecLog(0x10,1,"DEBUG",
              "[ECSDKAPPManagerImpl]:handleRequestPhoneNotification failed, return value: %d");
      }
      return (string **)psVar8;
    }
    ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleUploadBTCallData");
    pAVar24 = *(AEvent **)param_1;
    psStack_4c = (shared_ptr *)0x0;
    psStack_48 = (string *)0x0;
    psStack_44 = (string *)0x0;
    psStack_40 = (string *)&psStack_38;
    FUN_0004bf5c((string *)&psStack_40,&DAT_0007f498,&DAT_0007f49c);
    iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_40,(ECVariant *)&psStack_4c);
    if (psStack_40 != (string *)&psStack_38) {
      operator_delete(psStack_40);
    }
    if (iVar13 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadBTCallData find Variant failed");
      ppsVar6 = (string **)0xfffffffe;
      goto LAB_000505a6;
    }
    if (psStack_4c == (shared_ptr *)0x0) {
      ppuVar10 = &void::typeinfo;
    }
    else {
      ppuVar10 = (pointer_____offset_0x8___ *)(**(code **)(*(int *)psStack_4c + 8))();
    }
    iVar13 = std::type_info::operator==
                       ((type_info *)ppuVar10,
                        (type_info *)
                        &std::
                         vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>
                         ::typeinfo);
    psVar17 = psStack_4c;
    if ((iVar13 == 0) || (psStack_4c == (shared_ptr *)0xfffffffc)) {
      entry();
LAB_0005082e:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    piVar7 = *(int **)(psStack_4c + 4);
    piVar28 = *(int **)(psStack_4c + 8);
    uVar25 = ((int)piVar28 - (int)piVar7 >> 3) * -0x3b13b13b;
    pEVar21 = (ECVariant *)0x0;
    if (uVar25 != 0) {
      if (0x2762762 < uVar25) goto LAB_0005082e;
      pEVar21 = operator_new((int)piVar28 - (int)piVar7);
      piVar7 = *(int **)(psVar17 + 4);
      piVar28 = *(int **)(psVar17 + 8);
    }
    pEVar27 = pEVar21;
    if (piVar7 != piVar28) {
      pEStack_58 = pEVar21;
      psStack_54 = param_1;
      do {
        if (pEVar21 != (ECVariant *)0x0) {
          *(string **)pEVar21 = (string *)(pEVar21 + 8);
          FUN_0004bf5c(pEVar21,*piVar7,piVar7[1] + *piVar7);
          *(string **)(pEVar21 + 0x18) = (string *)(pEVar21 + 0x20);
          FUN_0004bf5c(pEVar21 + 0x18,piVar7[6],piVar7[7] + piVar7[6]);
          *(string **)(pEVar21 + 0x30) = (string *)(pEVar21 + 0x38);
          FUN_0004bf5c(pEVar21 + 0x30,piVar7[0xc],piVar7[0xd] + piVar7[0xc]);
          *(string **)(pEVar21 + 0x48) = (string *)(pEVar21 + 0x50);
          FUN_0004bf5c(pEVar21 + 0x48,piVar7[0x12],piVar7[0x13] + piVar7[0x12]);
          psVar8 = (string *)piVar7[0x19];
          *(string **)(pEVar21 + 0x60) = (string *)piVar7[0x18];
          *(string **)(pEVar21 + 100) = psVar8;
        }
        piVar7 = piVar7 + 0x1a;
        pEVar21 = pEVar21 + 0x68;
      } while (piVar28 != piVar7);
      pEVar27 = pEStack_58;
      param_1 = psStack_54;
    }
    pAVar24 = *(AEvent **)param_1;
    psStack_40 = (string *)&psStack_38;
    FUN_0004bf5c((string *)&psStack_40,&DAT_000802c4,&DAT_000802c8);
    iVar13 = AEvent::findInt32(pAVar24,(string *)&psStack_40,(int *)&psStack_48);
    if (psStack_40 != (string *)&psStack_38) {
      operator_delete(psStack_40);
    }
    if (iVar13 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadBTCallData find Int32 failed");
LAB_000506be:
      ppsVar6 = (string **)0xfffffffe;
    }
    else {
      pAVar24 = *(AEvent **)param_1;
      psStack_40 = (string *)&psStack_38;
      FUN_0004bf5c((string *)&psStack_40,"uploadState","");
      iVar13 = AEvent::findInt32(pAVar24,(string *)&psStack_40,(int *)&psStack_44);
      if (psStack_40 != (string *)&psStack_38) {
        operator_delete(psStack_40);
      }
      if (iVar13 == 0) {
        ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleUploadBTCallData find Int32 failed");
        goto LAB_000506be;
      }
      iVar13 = (int)pEVar21 - (int)pEVar27 >> 3;
      uVar25 = iVar13 * -0x3b13b13b;
      if (pEVar27 == pEVar21) {
        pvVar9 = (void *)0x0;
      }
      else {
        if (0x820820 < uVar25) {
          __cxa_throw_bad_array_new_length();
          coprocessor_function2(0,1,0,in_cr0,in_cr14,in_cr2);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        uVar31 = iVar13 * -0x27627614;
        pvVar9 = operator_new__(uVar31);
        pEVar29 = pEVar27;
        pvVar14 = pvVar9;
        if (uVar25 != 0) {
          do {
            psVar8 = *(string **)(pEVar29 + 4);
            if ((string *)0x7e < psVar8) {
              psVar8 = (string *)0x7f;
            }
            memcpy(pvVar14,*(string **)pEVar29,(size_t)psVar8);
            psVar8 = *(string **)(pEVar29 + 0x1c);
            if ((string *)0x1c < psVar8) {
              psVar8 = (string *)0x1d;
            }
            memcpy((void *)((int)pvVar14 + 0x80),*(string **)(pEVar29 + 0x18),(size_t)psVar8);
            psVar8 = *(string **)(pEVar29 + 0x34);
            if ((string *)0x3e < psVar8) {
              psVar8 = (string *)0x3f;
            }
            memcpy((void *)((int)pvVar14 + 0x9e),*(string **)(pEVar29 + 0x30),(size_t)psVar8);
            psVar8 = *(string **)(pEVar29 + 0x4c);
            if ((string *)0x12 < psVar8) {
              psVar8 = (string *)0x13;
            }
            memcpy((void *)((int)pvVar14 + 0xde),*(string **)(pEVar29 + 0x48),(size_t)psVar8);
            pEVar1 = pEVar29 + 0x60;
            psVar8 = *(string **)(pEVar29 + 100);
            pEVar29 = pEVar29 + 0x68;
            *(string **)((int)pvVar14 + 0xf4) = *(string **)pEVar1;
            *(string **)((int)pvVar14 + 0xf8) = psVar8;
            pvVar14 = (void *)((int)pvVar14 + 0xfc);
          } while (pvVar14 != (void *)(uVar31 + (int)pvVar9));
        }
      }
      piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
      apsStack_60[0] = (shared_ptr *)(uVar25 & 0xff);
      ppsVar6 = (string **)(**(code **)(*piVar7 + 0x180))(piVar7,psStack_48,psStack_44,pvVar9);
      if (pvVar9 != (void *)0x0) {
        operator_delete__(pvVar9);
      }
    }
    if (pEVar21 != pEVar27) {
      psVar8 = (string *)(pEVar27 + 0x50);
      pEVar29 = pEVar27;
      do {
        if (*(string **)(psVar8 + -8) != psVar8) {
          operator_delete(*(string **)(psVar8 + -8));
        }
        if (*(ECVariant **)(psVar8 + -0x20) != pEVar29 + 0x38) {
          operator_delete(*(ECVariant **)(psVar8 + -0x20));
        }
        if (*(ECVariant **)(psVar8 + -0x38) != pEVar29 + 0x20) {
          operator_delete(*(ECVariant **)(psVar8 + -0x38));
        }
        if (*(ECVariant **)(psVar8 + -0x50) != pEVar29 + 8) {
          operator_delete(*(ECVariant **)(psVar8 + -0x50));
        }
        pEVar29 = pEVar29 + 0x68;
        psVar8 = psVar8 + 0x68;
      } while (pEVar21 != pEVar29);
    }
    if (pEVar27 != (ECVariant *)0x0) {
      operator_delete(pEVar27);
    }
LAB_000505a6:
    if (psStack_4c != (shared_ptr *)0x0) {
      (**(code **)(*(int *)psStack_4c + 4))();
    }
    return ppsVar6;
  }
  if (iVar13 == 0x1000) {
    ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleQueryPageList");
    piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x0004ca38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ppsVar6 = (string **)(**(code **)(*piVar7 + 0x148))();
    return ppsVar6;
  }
  if (0x1000 < iVar13) {
    if (iVar13 != 0x1100) {
      if (iVar13 == 0x1200) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleQueryWeather");
        piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x0004cb90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        ppsVar6 = (string **)(**(code **)(*piVar7 + 0x154))();
        return ppsVar6;
      }
      return (string **)0x0;
    }
    ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleQueryPageIcon");
    pAVar24 = *(AEvent **)param_1;
    psStack_34 = (string *)0x0;
    psStack_30 = (shared_ptr *)apsStack_28;
    FUN_0004bf5c((string *)&psStack_30,"pages","");
    iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_30,(ECVariant *)&psStack_34);
    if (psStack_30 != (shared_ptr *)apsStack_28) {
      operator_delete(psStack_30);
    }
    if (iVar13 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleQueryPageIcon find Variant failed");
      ppsVar6 = (string **)0xfffffffe;
    }
    else {
      if (psStack_34 == (string *)0x0) {
        ppuVar10 = &void::typeinfo;
      }
      else {
        ppuVar10 = (pointer_____offset_0x8___ *)(**(code **)(*(int *)psStack_34 + 8))();
      }
      iVar13 = std::type_info::operator==
                         ((type_info *)ppuVar10,
                          (type_info *)&std::vector<int,std::allocator<int>>::typeinfo);
      psVar8 = psStack_34;
      if ((iVar13 == 0) || (psStack_34 == (string *)0xfffffffc)) {
        entry();
        if (psStack_34 != (string *)0x0) {
          (**(code **)(*(int *)psStack_34 + 4))();
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      pvVar14 = *(void **)(psStack_34 + 4);
      pvVar19 = *(void **)(psStack_34 + 8);
      sVar22 = (int)pvVar19 - (int)pvVar14;
      pvVar9 = (void *)0x0;
      if ((int)sVar22 >> 2 != 0) {
        if (0x3fffffff < (uint)((int)sVar22 >> 2)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar9 = operator_new(sVar22);
        pvVar14 = *(void **)(psVar8 + 4);
        pvVar19 = *(void **)(psVar8 + 8);
        sVar22 = (int)pvVar19 - (int)pvVar14;
      }
      if (pvVar19 != pvVar14) {
        memmove(pvVar9,pvVar14,sVar22);
      }
      piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
      ppsVar6 = (string **)(**(code **)(*piVar7 + 0x14c))(piVar7,pvVar9,(int)sVar22 >> 2);
      if (pvVar9 != (void *)0x0) {
        operator_delete(pvVar9);
      }
    }
    if (psStack_34 != (string *)0x0) {
      (**(code **)(*(int *)psStack_34 + 4))();
    }
    return ppsVar6;
  }
  if (iVar13 != 0xe00) {
    if (iVar13 != 0xf00) {
      return (string **)0x0;
    }
    ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleRegisterSimilarSoundingWords");
    pAVar24 = *(AEvent **)param_1;
    psStack_4c = (shared_ptr *)0x0;
    psStack_44 = (string *)0x0;
    psStack_40 = (string *)((uint)psStack_40 & 0xffffff00);
    psStack_48 = (string *)&psStack_40;
    psStack_30 = (shared_ptr *)apsStack_28;
    FUN_0004bf5c((string *)&psStack_30,&DAT_0007f498,&DAT_0007f49c);
    psStack_54 = (shared_ptr *)&psStack_4c;
    iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_30,(ECVariant *)psStack_54);
    if (psStack_30 != (shared_ptr *)apsStack_28) {
      operator_delete(psStack_30);
    }
    if (iVar13 == 0) {
      ecLog(0x10,4,"ERROR",
            "[ECSDKAPPManagerImpl]:handleRegisterSimilarSoundingWords find Variant failed");
      ppsVar6 = (string **)0xfffffffe;
    }
    else {
      ecVarCast<std::__cxx11::string>((ECVariant *)&psStack_30);
      psVar4 = psStack_40;
      psVar8 = psStack_48;
      if (psStack_30 == (shared_ptr *)apsStack_28) {
        psVar8 = psStack_2c;
        if (psStack_2c != (string *)0x0) {
          if (psStack_2c == (string *)0x1) {
            *psStack_48 = apsStack_28[0]._0_1_;
            psVar8 = psStack_2c;
          }
          else {
            memcpy(psStack_48,(string *)apsStack_28,(size_t)psStack_2c);
            psVar8 = psStack_2c;
          }
        }
        psStack_48[(int)psVar8] = (string)0x0;
        psStack_44 = psVar8;
      }
      else {
        bVar32 = psStack_48 == (string *)&psStack_40;
        psStack_48 = (string *)psStack_30;
        psStack_44 = psStack_2c;
        if ((bVar32) || (psStack_40 = apsStack_28[0], psVar8 == (string *)0x0)) {
          psStack_40 = apsStack_28[0];
          psStack_30 = (shared_ptr *)apsStack_28;
        }
        else {
          psStack_30 = (shared_ptr *)psVar8;
          apsStack_28[0] = psVar4;
        }
      }
      psStack_2c = (string *)0x0;
      *psStack_30 = (shared_ptr)0x0;
      if (psStack_30 != (shared_ptr *)apsStack_28) {
        operator_delete(psStack_30);
      }
      piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
      ppsVar6 = (string **)(**(code **)(*piVar7 + 0x164))(piVar7,psStack_48,psStack_44);
      if (ppsVar6 == (string **)0x0) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleRegisterSimilarSoundingWords successfully"
             );
      }
      else {
        apsStack_60[0] = (shared_ptr *)ppsVar6;
        ecLog(0x10,1,"DEBUG",
              "[ECSDKAPPManagerImpl]:handleRegisterSimilarSoundingWords failed, return value: %d");
      }
    }
    if (psStack_48 != (string *)&psStack_40) {
      operator_delete(psStack_48);
    }
    if (psStack_4c != (shared_ptr *)0x0) {
      (**(code **)(*(int *)psStack_4c + 4))();
    }
    return ppsVar6;
  }
  psStack_4c = param_1;
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleRegisterCarCmds");
  pAVar24 = *(AEvent **)param_1;
  psStack_48 = (string *)0x0;
  psStack_44 = (string *)0x0;
  psStack_40 = (string *)&psStack_38;
  FUN_0004bf5c((string *)&psStack_40,&DAT_0007f498,&DAT_0007f49c);
  iVar13 = AEvent::findVariant(pAVar24,(string *)&psStack_40,(ECVariant *)&psStack_48);
  if (psStack_40 != (string *)&psStack_38) {
    operator_delete(psStack_40);
  }
  if (iVar13 == 0) {
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds find Variant failed");
    ppsVar6 = (string **)0xfffffffe;
    goto LAB_0004ff1e;
  }
  if (psStack_48 == (string *)0x0) {
    ppuVar10 = &void::typeinfo;
  }
  else {
    ppuVar10 = (pointer_____offset_0x8___ *)(**(code **)(*(int *)psStack_48 + 8))();
  }
  iVar13 = std::type_info::operator==
                     ((type_info *)ppuVar10,
                      (type_info *)
                      &std::
                       vector<ECSDKFrameWork::ECCarCmd,std::allocator<ECSDKFrameWork::ECCarCmd>>::
                       typeinfo);
  psVar8 = psStack_48;
  if ((iVar13 == 0) || (psStack_48 == (string *)0xfffffffc)) {
    entry();
    puVar11 = (undefined4 *)0x0;
    puVar26 = (undefined4 *)0x0;
    goto LAB_00050128;
  }
  puVar23 = *(undefined4 **)(psStack_48 + 4);
  puVar30 = *(undefined4 **)(psStack_48 + 8);
  uVar25 = ((int)puVar30 - (int)puVar23 >> 3) * -0x45d1745d;
  if (uVar25 == 0) {
    puVar26 = (undefined4 *)0x0;
    if (puVar23 != puVar30) goto LAB_0004ff90;
    puVar11 = (undefined4 *)0x0;
LAB_000500fc:
    ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds no cmdList");
LAB_0005010c:
    ppsVar6 = (string **)0xfffffffe;
  }
  else {
    if (0x2e8ba2e < uVar25) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar11 = operator_new((int)puVar30 - (int)puVar23);
    puVar23 = *(undefined4 **)(psVar8 + 4);
    puVar30 = *(undefined4 **)(psVar8 + 8);
    puVar26 = puVar11;
    if (puVar30 != puVar23) {
LAB_0004ff90:
      puVar11 = puVar26;
      do {
        if (puVar11 != (undefined4 *)0x0) {
          *puVar11 = *puVar23;
          puVar11[1] = puVar11 + 3;
          FUN_0004bf5c(puVar11 + 1,puVar23[1],puVar23[2] + puVar23[1]);
          puVar11[7] = puVar11 + 9;
          FUN_0004bf5c(puVar11 + 7,puVar23[7],puVar23[8] + puVar23[7]);
          puVar11[0xd] = puVar11 + 0xf;
          FUN_0004bf5c(puVar11 + 0xd,puVar23[0xd],puVar23[0xe] + puVar23[0xd]);
          uVar3 = *(undefined1 *)(puVar23 + 0x13);
          puVar11[0x14] = puVar23[0x14];
          uVar20 = puVar23[0x15];
          *(undefined1 *)(puVar11 + 0x13) = uVar3;
          puVar11[0x15] = uVar20;
        }
        puVar23 = puVar23 + 0x16;
        puVar11 = puVar11 + 0x16;
      } while (puVar30 != puVar23);
    }
    if (puVar26 == puVar11) goto LAB_000500fc;
    pAVar24 = *(AEvent **)psStack_4c;
    psStack_40 = (string *)&psStack_38;
    FUN_0004bf5c((string *)&psStack_40,&DAT_000802c4,&DAT_000802c8);
    iVar13 = AEvent::findInt32(pAVar24,(string *)&psStack_40,(int *)&psStack_44);
    if (psStack_40 != (string *)&psStack_38) {
      operator_delete(psStack_40);
    }
    if (iVar13 == 0) {
      ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleRegisterCarCmds find Int32 failed");
      goto LAB_0005010c;
    }
    iVar13 = (int)puVar11 - (int)puVar26 >> 3;
    uVar25 = iVar13 * -0x45d1745d;
    if (0x4924924 < uVar25) {
      __cxa_throw_bad_array_new_length();
LAB_00050128:
      for (puVar23 = puVar26; puVar11 != puVar23; puVar23 = puVar23 + 0x16) {
        if ((undefined4 *)puVar23[0xd] != puVar23 + 0xf) {
          operator_delete((undefined4 *)puVar23[0xd]);
        }
        if ((undefined4 *)puVar23[7] != puVar23 + 9) {
          operator_delete((undefined4 *)puVar23[7]);
        }
        if ((undefined4 *)puVar23[1] != puVar23 + 3) {
          operator_delete((undefined4 *)puVar23[1]);
        }
      }
      if (puVar26 != (undefined4 *)0x0) {
        operator_delete(puVar26);
      }
      if (psStack_48 != (string *)0x0) {
        (**(code **)(*(int *)psStack_48 + 4))();
      }
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    puVar12 = operator_new__(iVar13 * 0x5d1745d4);
    uVar31 = 0;
    puVar23 = puVar26;
    puVar30 = puVar12;
    do {
      uVar31 = uVar31 + 1;
      uVar20 = puVar23[1];
      uVar15 = puVar23[7];
      *puVar30 = *puVar23;
      uVar18 = puVar23[0xd];
      puVar30[1] = uVar20;
      puVar30[2] = uVar15;
      uVar3 = *(undefined1 *)(puVar23 + 0x13);
      uVar20 = puVar23[0x14];
      puVar30[3] = uVar18;
      uVar15 = puVar23[0x15];
      *(undefined1 *)(puVar30 + 4) = uVar3;
      puVar30[5] = uVar20;
      puVar30[6] = uVar15;
      puVar30 = puVar30 + 7;
      puVar23 = puVar23 + 0x16;
    } while (uVar31 < uVar25);
    piVar7 = (int *)CarbitECSDK::ECSDK::getInstance();
    ppsVar6 = (string **)(**(code **)(*piVar7 + 0x114))(piVar7,puVar12,uVar25,psStack_44);
    operator_delete__(puVar12);
  }
  if (puVar26 != puVar11) {
    puVar23 = puVar26;
    do {
      if ((undefined4 *)puVar23[0xd] != puVar23 + 0xf) {
        operator_delete((undefined4 *)puVar23[0xd]);
      }
      if ((undefined4 *)puVar23[7] != puVar23 + 9) {
        operator_delete((undefined4 *)puVar23[7]);
      }
      if ((undefined4 *)puVar23[1] != puVar23 + 3) {
        operator_delete((undefined4 *)puVar23[1]);
      }
      puVar23 = puVar23 + 0x16;
    } while (puVar11 != puVar23);
  }
  if (puVar26 != (undefined4 *)0x0) {
    operator_delete(puVar26);
  }
LAB_0004ff1e:
  if (psStack_48 != (string *)0x0) {
    (**(code **)(*(int *)psStack_48 + 4))();
  }
  return ppsVar6;
}
