// 功能：ECSDKFrameworkImpl：启动 Mirror。
// 名称：startMirror
// 地址：0x60d5c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000616ca) */
/* WARNING: Removing unreachable block (ram,0x000616d6) */
/* WARNING: Removing unreachable block (ram,0x000616a0) */
/* WARNING: Removing unreachable block (ram,0x000616ae) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::startMirror(std::shared_ptr<AEvent> const&) */

void __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::startMirror(ECSDKFrameworkImpl *this,shared_ptr *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  pointer_____offset_0x8___ *this_00;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  AEvent *pAVar11;
  uint uVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int *local_158;
  int *local_154;
  AEvent *local_150;
  int *local_14c;
  int *local_148;
  int *local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  undefined2 local_12c;
  undefined4 *local_128;
  undefined4 *local_124;
  int local_120;
  int local_118;
  int iStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  int local_108;
  undefined4 *local_104;
  size_t local_100;
  undefined4 local_fc [5];
  undefined4 *local_e8;
  int local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined2 local_cc;
  undefined4 *local_c8;
  undefined4 *local_c4;
  int local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [20];
  int *local_88;
  int *local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined2 local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  int local_60;
  int local_58;
  int iStack_54;
  undefined8 local_50;
  int local_48;
  undefined4 *local_44;
  size_t local_40;
  undefined4 local_3c [6];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:startMirror_startMirror()_begin");
  local_118 = 0;
  iStack_114 = 0;
  local_110 = 0;
  uStack_10c = 0;
  local_148 = (int *)0x0;
  local_144 = (int *)0x0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  local_128 = (undefined4 *)0x0;
  local_124 = (undefined4 *)0x0;
  local_120 = 0;
  local_108 = 0;
  local_104 = local_fc;
  FUN_0005de18(&local_104,"");
  local_158 = (int *)0x0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (this[0x8c] != (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:startMirror_mIsInterrupt is true");
    goto LAB_00060dea;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (this[0x89] == (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:startMirror_mIsTransportOpen is false");
    goto LAB_00060dea;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (this[0x8b] != (ECSDKFrameworkImpl)0x0) {
    ecLog(0x10,3,&DAT_0007d1e0,"[ECSDKFrameworkImpl]:startMirror_mirror already started");
    goto LAB_00060dea;
  }
  pAVar11 = *(AEvent **)param_1;
  local_88 = &local_80;
  FUN_0005de18((string *)&local_88,"mirrorConfig","");
  iVar3 = AEvent::findVariant(pAVar11,(string *)&local_88,(ECVariant *)&local_158);
  if (local_88 != &local_80) {
    operator_delete(local_88);
  }
  if (iVar3 == 0) {
LAB_000612f0:
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x8a] != (ECSDKFrameworkImpl)0x0) {
      ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:startMirror_mTransportType = %d",
            *(undefined4 *)(this + 0xf0));
      piVar6 = (int *)CarbitECSDK::ECSDK::getInstance();
      iVar8 = (**(code **)(*piVar6 + 0x40))();
      iVar3 = iVar8;
      ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:startMirror_startMirror() = %d",iVar8);
      if (iVar8 == 0) {
        DataMemoryBarrier(0x1b);
        this[0x8b] = (ECSDKFrameworkImpl)0x1;
        DataMemoryBarrier(0x1b);
        ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:startMirror_start mirror successfully",iVar3);
LAB_00061516:
        iVar8 = -7;
      }
      else {
        if ((iVar8 + 6U & 0xfffffffd) != 0) {
          usleep(200000);
          pcVar14 = *(code **)(*(int *)(this + 8) + 0x10);
          local_88 = (int *)0x0;
          local_84 = (int *)0x0;
          piVar6 = operator_new(0x2c);
          piVar6[1] = 1;
          piVar6[2] = 1;
          *piVar6 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
          AEvent::AEvent((AEvent *)(piVar6 + 3),10,0);
          local_84 = piVar6;
          local_88 = (int *)(**(code **)(*piVar6 + 0x10))
                                      (piVar6,&std::_Sp_make_shared_tag::typeinfo);
          (*pcVar14)(this + 8,(string *)&local_88);
          piVar6 = local_84;
          if (local_84 != (int *)0x0) {
            piVar9 = local_84 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar9);
              iVar3 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 1) {
              (**(code **)(*local_84 + 8))(local_84);
              DataMemoryBarrier(0x1b);
              piVar9 = piVar6 + 2;
              do {
                ExclusiveAccess(piVar9);
                iVar3 = *piVar9;
                bVar1 = (bool)hasExclusiveAccess(piVar9);
              } while (!bVar1);
              *piVar9 = iVar3 + -1;
              DataMemoryBarrier(0x1b);
              if (iVar3 == 1) {
                (**(code **)(*piVar6 + 0xc))(piVar6);
              }
            }
          }
          ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:startMirror_starting mirror, return value: %d",
                iVar8);
          goto LAB_00061516;
        }
        ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:startMirror_starting mirror errror",iVar3);
      }
      local_150 = (AEvent *)0x0;
      local_14c = (int *)0x0;
      piVar6 = operator_new(0x2c);
      piVar6[1] = 1;
      piVar6[2] = 1;
      *piVar6 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
      AEvent::AEvent((AEvent *)(piVar6 + 3),2,0);
      local_14c = piVar6;
      local_150 = (AEvent *)
                  (**(code **)(*piVar6 + 0x10))(piVar6,&std::_Sp_make_shared_tag::typeinfo);
      local_e8 = &local_e0;
      FUN_0005de18(&local_e8,"startMirror","");
      pAVar11 = local_150;
      local_88 = &local_80;
      FUN_0005de18((string *)&local_88,"OptType","");
      piVar6 = operator_new(0x1c);
      *piVar6 = (int)&PTR__Content_000a17d8;
      piVar6[1] = (int)(piVar6 + 3);
      FUN_0005de18(piVar6 + 1,local_e8,(int)local_e8 + local_e4);
      local_154 = piVar6;
      AEvent::setVariant(pAVar11,(string *)&local_88,(ECVariant *)&local_154);
      if (local_154 != (int *)0x0) {
        (**(code **)(*local_154 + 4))();
      }
      if (local_88 != &local_80) {
        operator_delete(local_88);
      }
      pAVar11 = local_150;
      local_88 = &local_80;
      FUN_0005de18((string *)&local_88,"result","");
      AEvent::setInt32(pAVar11,(string *)&local_88,iVar8);
      if (local_88 != &local_80) {
        operator_delete(local_88);
      }
      DataMemoryBarrier(0x1b);
      uVar4 = (byte)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1;
      if ((((byte)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) ==
           0) && (iVar3 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::
                                               getInstance()::instance), iVar3 != 0)) {
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._0_4_ =
             &PTR_start_000a1e10;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._4_4_ = 0x32;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._8_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._12_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._16_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._20_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._24_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._28_4_ = uVar4;
        std::condition_variable::condition_variable
                  ((condition_variable *)
                   (ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance +
                   0x20));
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._92_4_ = 8;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance[0x54] =
             (undefined1)uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._80_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._88_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._100_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._108_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._112_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._116_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._120_4_ = uVar4;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._124_4_ = uVar4;
        pvVar7 = operator_new(0x20);
        uVar4 = ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._92_4_ -
                1 >> 1;
        pvVar10 = (void *)((int)pvVar7 + uVar4 * 4);
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._88_4_ = pvVar7;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ =
             operator_new(0x200);
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_ =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ +
             0x200;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._100_4_ =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._112_4_ =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._116_4_ =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._120_4_ =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_;
        *(undefined4 *)((int)pvVar7 + uVar4 * 4) =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._128_4_ = 3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._132_4_ = 1;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._108_4_ = pvVar10
        ;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._124_4_ = pvVar10
        ;
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::
                             instance);
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                       CallBackEventManager::~CallBackEventManager,&DAT_000a3e68);
      }
      CallBackEventManager::postEvent
                ((CallBackEventManager *)
                 ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                 (shared_ptr *)&local_150);
      if (local_e8 != &local_e0) {
        operator_delete(local_e8);
      }
      piVar6 = local_14c;
      if (local_14c != (int *)0x0) {
        piVar9 = local_14c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar3 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*local_14c + 8))(local_14c);
          DataMemoryBarrier(0x1b);
          piVar9 = piVar6 + 2;
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            (**(code **)(*piVar6 + 0xc))(piVar6);
          }
        }
      }
      goto LAB_00060dea;
    }
  }
  else {
    if (local_158 == (int *)0x0) {
      this_00 = &void::typeinfo;
    }
    else {
      this_00 = (pointer_____offset_0x8___ *)(**(code **)(*local_158 + 8))();
    }
    iVar3 = std::type_info::operator==((type_info *)this_00,(type_info *)&ECMirrorConfig::typeinfo);
    piVar6 = local_158;
    if ((iVar3 == 0) || (local_158 == (int *)0xfffffff8)) {
      FUN_0003e0e8();
LAB_00061788:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    iVar3 = local_158[0xb];
    local_88 = (int *)local_158[2];
    local_6c = (undefined2)local_158[9];
    uVar12 = iVar3 - local_158[10];
    uVar4 = ((int)uVar12 >> 1) * -0x45d1745d;
    local_80 = local_158[4];
    local_7c = local_158[5];
    local_84 = (int *)local_158[3];
    local_78 = local_158[6];
    local_74 = local_158[7];
    local_70 = local_158[8];
    local_68 = (undefined4 *)0x0;
    local_64 = (undefined4 *)0x0;
    local_60 = 0;
    puVar5 = (undefined4 *)0x0;
    if (uVar4 != 0) {
      if (0xba2e8ba < uVar4) goto LAB_00061788;
      puVar5 = operator_new(uVar12);
      iVar3 = piVar6[0xb];
    }
    local_60 = (int)puVar5 + uVar12;
    local_64 = puVar5;
    if (piVar6[10] != iVar3) {
      iVar8 = piVar6[10] + 0x16;
      uVar4 = iVar3 - iVar8;
      do {
        if (local_64 != (undefined4 *)0x0) {
          uVar13 = *(undefined4 *)(iVar8 + -0x12);
          uVar16 = *(undefined4 *)(iVar8 + -0xe);
          uVar15 = *(undefined4 *)(iVar8 + -10);
          *local_64 = *(undefined4 *)(iVar8 + -0x16);
          local_64[1] = uVar13;
          local_64[2] = uVar16;
          local_64[3] = uVar15;
          local_64[4] = *(undefined4 *)(iVar8 + -6);
          *(undefined2 *)(local_64 + 5) = *(undefined2 *)(iVar8 + -2);
        }
        local_64 = (undefined4 *)((int)local_64 + 0x16);
        iVar8 = iVar8 + 0x16;
      } while (local_64 !=
               (undefined4 *)(((uVar4 >> 1) * 0x3a2e8ba3 & 0x7fffffff) * 0x16 + 0x16 + (int)puVar5))
      ;
    }
    local_58 = piVar6[0xe];
    iStack_54 = piVar6[0xf];
    local_50 = *(undefined8 *)(piVar6 + 0x10);
    local_48 = piVar6[0x12];
    local_68 = puVar5;
    local_44 = local_3c;
    FUN_0005de18(&local_44,piVar6[0x13],piVar6[0x14] + piVar6[0x13]);
    local_120 = local_60;
    local_124 = local_64;
    puVar2 = local_68;
    puVar5 = local_128;
    local_140 = local_80;
    local_148 = local_88;
    local_144 = local_84;
    local_13c = local_7c;
    local_138 = local_78;
    local_134 = local_74;
    local_130 = local_70;
    local_68 = (void *)0x0;
    local_12c = local_6c;
    local_128 = puVar2;
    local_64 = (undefined4 *)0x0;
    local_60 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      operator_delete(puVar5);
    }
    uVar13 = local_fc[0];
    puVar5 = local_104;
    local_108 = local_48;
    local_110 = (undefined4)local_50;
    uStack_10c = local_50._4_4_;
    local_118 = local_58;
    iStack_114 = iStack_54;
    if (local_44 == local_3c) {
      local_100 = local_40;
      if (local_40 != 0) {
        if (local_40 == 1) {
          *(undefined1 *)local_104 = (undefined1)local_3c[0];
          local_100 = local_40;
        }
        else {
          memcpy(local_104,local_3c,local_40);
          local_100 = local_40;
        }
      }
      *(undefined1 *)((int)local_104 + local_100) = 0;
    }
    else {
      local_104 = local_44;
      local_100 = local_40;
      if ((puVar5 == local_fc) || (local_fc[0] = local_3c[0], puVar5 == (undefined4 *)0x0)) {
        local_fc[0] = local_3c[0];
        local_44 = local_3c;
      }
      else {
        local_44 = puVar5;
        local_3c[0] = uVar13;
      }
    }
    local_40 = 0;
    *(undefined1 *)local_44 = 0;
    if (local_44 != local_3c) {
      operator_delete(local_44);
    }
    if (local_68 != (void *)0x0) {
      operator_delete(local_68);
    }
    local_e8 = *(undefined4 **)(this + 0x90);
    iVar3 = *(int *)(this + 0xb0);
    iVar8 = *(int *)(this + 0xb4);
    local_e4 = *(int *)(this + 0x94);
    local_c8 = (undefined4 *)0x0;
    uVar12 = iVar8 - iVar3;
    local_c4 = (undefined4 *)0x0;
    local_c0 = 0;
    uVar4 = ((int)uVar12 >> 1) * -0x45d1745d;
    uStack_dc = *(undefined4 *)(this + 0x9c);
    local_e0 = *(undefined4 *)(this + 0x98);
    local_cc = *(undefined2 *)(this + 0xac);
    local_d8 = *(undefined4 *)(this + 0xa0);
    uStack_d0 = *(undefined4 *)(this + 0xa8);
    local_d4 = *(undefined4 *)(this + 0xa4);
    puVar5 = (undefined4 *)0x0;
    if (uVar4 != 0) {
      if (0xba2e8ba < uVar4) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar5 = operator_new(uVar12);
      iVar3 = *(int *)(this + 0xb0);
      iVar8 = *(int *)(this + 0xb4);
    }
    local_c0 = (int)puVar5 + uVar12;
    local_c4 = puVar5;
    if (iVar8 != iVar3) {
      iVar3 = iVar3 + 0x16;
      uVar4 = iVar8 - iVar3;
      do {
        if (local_c4 != (undefined4 *)0x0) {
          uVar13 = *(undefined4 *)(iVar3 + -0x12);
          uVar16 = *(undefined4 *)(iVar3 + -0xe);
          uVar15 = *(undefined4 *)(iVar3 + -10);
          *local_c4 = *(undefined4 *)(iVar3 + -0x16);
          local_c4[1] = uVar13;
          local_c4[2] = uVar16;
          local_c4[3] = uVar15;
          local_c4[4] = *(undefined4 *)(iVar3 + -6);
          *(undefined2 *)(local_c4 + 5) = *(undefined2 *)(iVar3 + -2);
        }
        local_c4 = (undefined4 *)((int)local_c4 + 0x16);
        iVar3 = iVar3 + 0x16;
      } while (local_c4 !=
               (undefined4 *)(((uVar4 >> 1) * 0x3a2e8ba3 & 0x7fffffff) * 0x16 + 0x16 + (int)puVar5))
      ;
    }
    local_b8 = *(undefined4 *)(this + 0xc0);
    uStack_b4 = *(undefined4 *)(this + 0xc4);
    local_b0 = *(undefined4 *)(this + 200);
    uStack_ac = *(undefined4 *)(this + 0xcc);
    local_a8 = *(undefined4 *)(this + 0xd0);
    local_c8 = puVar5;
    local_a4[0] = auStack_9c;
    FUN_0005de18(local_a4,*(int *)(this + 0xd4),*(int *)(this + 0xd4) + *(int *)(this + 0xd8));
    local_88 = local_148;
    local_68 = (undefined4 *)0x0;
    uVar12 = (int)local_124 - (int)local_128;
    local_64 = (undefined4 *)0x0;
    local_60 = 0;
    local_84 = local_144;
    uVar4 = ((int)uVar12 >> 1) * -0x45d1745d;
    local_80 = local_140;
    local_7c = local_13c;
    local_6c = local_12c;
    local_78 = local_138;
    local_74 = local_134;
    local_70 = local_130;
    puVar5 = (undefined4 *)0x0;
    if (uVar4 != 0) {
      if (0xba2e8ba < uVar4) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar5 = operator_new(uVar12);
    }
    local_60 = (int)puVar5 + uVar12;
    local_64 = puVar5;
    if (local_128 != local_124) {
      iVar3 = (int)local_128 + 0x16;
      uVar4 = (int)local_124 - iVar3;
      do {
        if (local_64 != (undefined4 *)0x0) {
          uVar13 = *(undefined4 *)(iVar3 + -0x12);
          uVar16 = *(undefined4 *)(iVar3 + -0xe);
          uVar15 = *(undefined4 *)(iVar3 + -10);
          *local_64 = *(undefined4 *)(iVar3 + -0x16);
          local_64[1] = uVar13;
          local_64[2] = uVar16;
          local_64[3] = uVar15;
          local_64[4] = *(undefined4 *)(iVar3 + -6);
          *(undefined2 *)(local_64 + 5) = *(undefined2 *)(iVar3 + -2);
        }
        local_64 = (undefined4 *)((int)local_64 + 0x16);
        iVar3 = iVar3 + 0x16;
      } while ((undefined4 *)(((uVar4 >> 1) * 0x3a2e8ba3 & 0x7fffffff) * 0x16 + 0x16 + (int)puVar5)
               != local_64);
    }
    local_58 = local_118;
    iStack_54 = iStack_114;
    local_48 = local_108;
    local_50 = CONCAT44(uStack_10c,local_110);
    local_68 = puVar5;
    local_44 = local_3c;
    FUN_0005de18(&local_44,local_104,(undefined1 *)(local_100 + (int)local_104));
    iVar3 = isECMirrorConfigSame(this,&local_e8,(string *)&local_88);
    if (local_44 != local_3c) {
      operator_delete(local_44);
    }
    if (local_68 != (undefined4 *)0x0) {
      operator_delete(local_68);
    }
    if (local_a4[0] != auStack_9c) {
      operator_delete(local_a4[0]);
    }
    if (local_c8 != (undefined4 *)0x0) {
      operator_delete(local_c8);
    }
    if (iVar3 != 0) goto LAB_000612f0;
    *(int **)(this + 0x90) = local_148;
    *(int **)(this + 0x94) = local_144;
    *(int *)(this + 0x98) = local_140;
    *(int *)(this + 0x9c) = local_13c;
    *(int *)(this + 0xa0) = local_138;
    *(int *)(this + 0xa4) = local_134;
    *(int *)(this + 0xa8) = local_130;
    *(undefined2 *)(this + 0xac) = local_12c;
    std::vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::operator=
              ((vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> *)
               (this + 0xb0),(vector *)&local_128);
    *(int *)(this + 0xc0) = local_118;
    *(int *)(this + 0xc4) = iStack_114;
    *(undefined4 *)(this + 200) = local_110;
    *(undefined4 *)(this + 0xcc) = uStack_10c;
    *(int *)(this + 0xd0) = local_108;
    std::__cxx11::string::_M_assign((string *)(this + 0xd4));
    closeMirrorConnection(this);
  }
  openMirrorConnection(this);
LAB_00060dea:
  if (local_158 != (int *)0x0) {
    (**(code **)(*local_158 + 4))();
  }
  if (local_104 != local_fc) {
    operator_delete(local_104);
  }
  if (local_128 != (undefined4 *)0x0) {
    operator_delete(local_128);
  }
  return;
}
