// 功能：ECSDKFrameworkImpl：打开 MirrorConnection。
// 名称：openMirrorConnection
// 地址：0x605f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00060c0a) */
/* WARNING: Removing unreachable block (ram,0x00060c18) */
/* WARNING: Removing unreachable block (ram,0x00060c28) */
/* WARNING: Removing unreachable block (ram,0x00060c36) */
/* WARNING: Removing unreachable block (ram,0x00060bec) */
/* WARNING: Removing unreachable block (ram,0x00060bfa) */
/* ECSDKFrameWork::ECSDKFrameworkImpl::openMirrorConnection() */

void __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::openMirrorConnection(ECSDKFrameworkImpl *this)

{
  bool bVar1;
  AEvent *pAVar2;
  uint uVar3;
  int *piVar4;
  undefined1 *puVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  code *pcVar12;
  void *pvVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int local_1ac;
  int local_1a8;
  int *local_1a4;
  AEvent *local_1a0;
  int *local_19c;
  undefined1 *local_198;
  int local_194;
  undefined1 auStack_190 [16];
  undefined1 *local_180;
  int *local_17c;
  undefined1 auStack_178 [16];
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined2 local_14c;
  short local_14a;
  void *local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;

  memset(&local_168,0,0x140);
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:openMirrorConnection_begin");
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (this[0x8c] == (ECSDKFrameworkImpl)0x0) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x89] == (ECSDKFrameworkImpl)0x0) {
      ecLog(0x10,3,&DAT_0007d1e0,
            "[ECSDKFrameworkImpl]:openMirrorConnection_mIsTransportOpen is false");
      return;
    }
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x8a] == (ECSDKFrameworkImpl)0x0) {
      uStack_164 = *(undefined4 *)(this + 0x94);
      uVar3 = *(int *)(this + 0xb4) - *(int *)(this + 0xb0);
      pvVar6 = (void *)((int)uVar3 >> 1);
      local_160 = *(undefined4 *)(this + 0x98);
      local_140 = *(undefined4 *)(this + 0xc0);
      uStack_13c = *(undefined4 *)(this + 0xc4);
      uVar14 = (int)pvVar6 * -0x45d1745d;
      local_168 = *(undefined4 *)(this + 0x90);
      local_15c = *(undefined4 *)(this + 0x9c);
      local_138 = *(undefined4 *)(this + 200);
      uStack_134 = *(undefined4 *)(this + 0xcc);
      local_154 = *(undefined4 *)(this + 0xa4);
      local_158 = *(undefined4 *)(this + 0xa0);
      local_150 = *(undefined4 *)(this + 0xa8);
      local_1ac = 0;
      local_1a8 = 0;
      if (*(int *)(this + 0xb0) != *(int *)(this + 0xb4)) {
        local_14c = *(undefined2 *)(this + 0xac);
        local_14a = (short)uVar14;
        if (0x5d1745c < uVar14) {
          __cxa_throw_bad_array_new_length();
          operator_delete(pvVar6);
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        local_148 = operator_new__(uVar3);
        if (0 < local_14a) {
          iVar7 = 0;
          iVar10 = 0;
          do {
            iVar7 = iVar7 + 1;
            puVar8 = (undefined4 *)(*(int *)(this + 0xb0) + iVar10);
            uVar11 = puVar8[1];
            uVar16 = puVar8[2];
            uVar15 = puVar8[3];
            *(undefined4 *)((int)local_148 + iVar10) = *puVar8;
            *(undefined4 *)((int)local_148 + iVar10 + 4) = uVar11;
            *(undefined4 *)((int)local_148 + iVar10 + 8) = uVar16;
            *(undefined4 *)((int)local_148 + iVar10 + 0xc) = uVar15;
            *(undefined4 *)((int)local_148 + iVar10 + 0x10) = puVar8[4];
            *(undefined2 *)((int)local_148 + iVar10 + 0x14) = *(undefined2 *)(puVar8 + 5);
            iVar10 = iVar10 + 0x16;
          } while (iVar7 < local_14a);
        }
        local_140 = *(undefined4 *)(this + 0xc0);
        uStack_13c = *(undefined4 *)(this + 0xc4);
        local_138 = *(undefined4 *)(this + 200);
        uStack_134 = *(undefined4 *)(this + 0xcc);
      }
      local_130 = *(undefined4 *)(this + 0xd0);
      piVar4 = (int *)CarbitECSDK::ECSDK::getInstance();
      puVar5 = (undefined1 *)(**(code **)(*piVar4 + 0x3c))(piVar4,&local_168,&local_1ac,&local_1a8);
      if (local_148 != (void *)0x0) {
        operator_delete(local_148);
      }
      if (puVar5 == (undefined1 *)0x0) {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKFrameworkImpl]:openMirrorConnection_mirror width: %d, mirror height: %d",
              local_1ac,local_1a8);
        DataMemoryBarrier(0x1b);
        this[0x8a] = (ECSDKFrameworkImpl)0x1;
        DataMemoryBarrier(0x1b);
        usleep(100000);
        pcVar12 = *(code **)(*(int *)(this + 8) + 0x10);
        local_180 = puVar5;
        local_17c = (int *)puVar5;
        piVar4 = operator_new(0x2c);
        piVar4[1] = 1;
        piVar4[2] = 1;
        *piVar4 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
        AEvent::AEvent((AEvent *)(piVar4 + 3),10,0);
        local_17c = piVar4;
        local_180 = (undefined1 *)
                    (**(code **)(*piVar4 + 0x10))(piVar4,&std::_Sp_make_shared_tag::typeinfo);
        (*pcVar12)(this + 8,&local_180);
        piVar4 = local_17c;
        if (local_17c != (int *)0x0) {
          piVar9 = local_17c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*local_17c + 8))(local_17c);
            DataMemoryBarrier(0x1b);
            piVar9 = piVar4 + 2;
            do {
              ExclusiveAccess(piVar9);
              iVar7 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 == 1) {
              (**(code **)(*piVar4 + 0xc))(piVar4);
            }
          }
        }
        ecLog(0x10,1,"DEBUG",
              "[ECSDKFrameworkImpl]:openMirrorConnection_open mirror connection successfully");
      }
      else {
        ecLog(0x10,1,"DEBUG",
              "[ECSDKFrameworkImpl]:openMirrorConnection_open mirror connection failed, ret = %d",
              puVar5);
        usleep(500000);
        pcVar12 = *(code **)(*(int *)(this + 8) + 0x10);
        local_180 = (undefined1 *)0x0;
        local_17c = (int *)0x0;
        piVar4 = operator_new(0x2c);
        piVar4[1] = 1;
        piVar4[2] = 1;
        *piVar4 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
        AEvent::AEvent((AEvent *)(piVar4 + 3),8,0);
        local_17c = piVar4;
        local_180 = (undefined1 *)
                    (**(code **)(*piVar4 + 0x10))(piVar4,&std::_Sp_make_shared_tag::typeinfo);
        (*pcVar12)(this + 8,&local_180);
        piVar4 = local_17c;
        if (local_17c != (int *)0x0) {
          piVar9 = local_17c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*local_17c + 8))(local_17c);
            DataMemoryBarrier(0x1b);
            piVar9 = piVar4 + 2;
            do {
              ExclusiveAccess(piVar9);
              iVar7 = *piVar9;
              bVar1 = (bool)hasExclusiveAccess(piVar9);
            } while (!bVar1);
            *piVar9 = iVar7 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar7 == 1) {
              (**(code **)(*piVar4 + 0xc))(piVar4);
            }
          }
        }
      }
      local_1a0 = (AEvent *)0x0;
      local_19c = (int *)0x0;
      piVar4 = operator_new(0x2c);
      piVar4[1] = 1;
      piVar4[2] = 1;
      *piVar4 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
      AEvent::AEvent((AEvent *)(piVar4 + 3),2,0);
      local_19c = piVar4;
      local_1a0 = (AEvent *)
                  (**(code **)(*piVar4 + 0x10))(piVar4,&std::_Sp_make_shared_tag::typeinfo);
      local_198 = auStack_190;
      FUN_0005de18(&local_198,"openMirrorConnection","");
      pAVar2 = local_1a0;
      local_180 = auStack_178;
      FUN_0005de18((string *)&local_180,"OptType","");
      piVar4 = operator_new(0x1c);
      *piVar4 = (int)&PTR__Content_000a17d8;
      piVar4[1] = (int)(piVar4 + 3);
      FUN_0005de18(piVar4 + 1,local_198,local_198 + local_194);
      local_1a4 = piVar4;
      AEvent::setVariant(pAVar2,(string *)&local_180,(ECVariant *)&local_1a4);
      if (local_1a4 != (int *)0x0) {
        (**(code **)(*local_1a4 + 4))();
      }
      if (local_180 != auStack_178) {
        operator_delete(local_180);
      }
      pAVar2 = local_1a0;
      local_180 = auStack_178;
      FUN_0005de18((string *)&local_180,"result","");
      AEvent::setInt32(pAVar2,(string *)&local_180,(int)puVar5);
      if (local_180 != auStack_178) {
        operator_delete(local_180);
      }
      pAVar2 = local_1a0;
      local_180 = auStack_178;
      FUN_0005de18((string *)&local_180,&DAT_00084d8c,&DAT_00084d90);
      AEvent::setInt32(pAVar2,(string *)&local_180,local_1ac);
      if (local_180 != auStack_178) {
        operator_delete(local_180);
      }
      pAVar2 = local_1a0;
      local_180 = auStack_178;
      FUN_0005de18((string *)&local_180,&DAT_00084d94,&DAT_00084d98);
      AEvent::setInt32(pAVar2,(string *)&local_180,local_1a8);
      if (local_180 != auStack_178) {
        operator_delete(local_180);
      }
      DataMemoryBarrier(0x1b);
      uVar3 = (byte)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1;
      if ((((byte)ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance & 1) ==
           0) && (iVar7 = __cxa_guard_acquire(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::
                                               getInstance()::instance), iVar7 != 0)) {
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._0_4_ =
             &PTR_start_000a1e10;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._4_4_ = 0x32;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._8_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._12_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._16_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._20_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._24_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._28_4_ = uVar3;
        std::condition_variable::condition_variable
                  ((condition_variable *)
                   (ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance +
                   0x20));
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._92_4_ = 8;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance[0x54] =
             (undefined1)uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._80_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._88_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._100_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._104_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._108_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._112_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._116_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._120_4_ = uVar3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._124_4_ = uVar3;
        pvVar6 = operator_new(0x20);
        uVar3 = ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._92_4_ -
                1 >> 1;
        pvVar13 = (void *)((int)pvVar6 + uVar3 * 4);
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._88_4_ = pvVar6;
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
        *(undefined4 *)((int)pvVar6 + uVar3 * 4) =
             ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._96_4_;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._128_4_ = 3;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._132_4_ = 1;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._108_4_ = pvVar13
        ;
        ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance._124_4_ = pvVar13
        ;
        __cxa_guard_release(&ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::
                             instance);
        __aeabi_atexit(ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                       CallBackEventManager::~CallBackEventManager,&DAT_000a3e68);
      }
      CallBackEventManager::postEvent
                ((CallBackEventManager *)
                 ECSingleton<ECSDKFrameWork::CallBackEventManager>::getInstance()::instance,
                 (shared_ptr *)&local_1a0);
      if (local_198 != auStack_190) {
        operator_delete(local_198);
      }
      piVar4 = local_19c;
      if (local_19c != (int *)0x0) {
        piVar9 = local_19c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar9);
          iVar7 = *piVar9;
          bVar1 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar1);
        *piVar9 = iVar7 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar7 == 1) {
          (**(code **)(*local_19c + 8))(local_19c);
          DataMemoryBarrier(0x1b);
          piVar9 = piVar4 + 2;
          do {
            ExclusiveAccess(piVar9);
            iVar7 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar7 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar7 == 1) {
            (**(code **)(*piVar4 + 0xc))(piVar4);
          }
        }
      }
    }
    else {
      ecLog(0x10,3,&DAT_0007d1e0,
            "[ECSDKFrameworkImpl]:openMirrorConnection_mirror connection already opened");
    }
  }
  else {
    ecLog(0x10,2,&DAT_0007eac4,"[ECSDKFrameworkImpl]:openMirrorConnection_mIsInterrupt is true");
  }
  return;
}
