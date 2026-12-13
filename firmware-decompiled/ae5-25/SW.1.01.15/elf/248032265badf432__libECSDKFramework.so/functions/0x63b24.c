// 功能：ECSDKMirrorManagerImpl：启动 Mirror。
// 名称：startMirror
// 地址：0x63b24
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00063e1a) */
/* WARNING: Removing unreachable block (ram,0x00063e26) */
/* ECSDKFrameWork::ECSDKMirrorManagerImpl::startMirror() */

undefined4 __thiscall
ECSDKFrameWork::ECSDKMirrorManagerImpl::startMirror(ECSDKMirrorManagerImpl *this)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  AEvent *this_00;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  code *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *local_4c;
  AEvent *local_48;
  int *local_44;
  undefined1 *local_40;
  int *local_3c;
  undefined1 auStack_38 [20];

  ecLog(0x10,2,&DAT_0007eac4,"[ECSDKMirrorManagerImpl]:startMirror");
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  if (this[0x1c] == (ECSDKMirrorManagerImpl)0x0) {
    ecLog(0x10,4,"ERROR","[ECSDKMirrorManagerImpl]:startMirror_no initialized");
    uVar11 = 0xffffffff;
    goto LAB_00063c22;
  }
  piVar4 = (int *)ECSDKFramework::getInstance();
  uVar5 = (**(code **)(*piVar4 + 0x48))();
  if ((uVar5 & 0xfffffffd) == 5) {
    iVar3 = ECSDKFramework::getInstance();
    pcVar12 = *(code **)(*(int *)(iVar3 + 8) + 0x10);
    local_40 = (undefined1 *)0x0;
    local_3c = (int *)0x0;
    piVar4 = operator_new(0x2c);
    piVar4[1] = 1;
    piVar4[2] = 1;
    *piVar4 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar4 + 3),0x10,0);
    local_3c = piVar4;
    local_40 = (undefined1 *)
               (**(code **)(*piVar4 + 0x10))(piVar4,&std::_Sp_make_shared_tag::typeinfo);
    (*pcVar12)(iVar3 + 8,&local_40);
    piVar4 = local_3c;
    if (local_3c != (int *)0x0) {
      piVar9 = local_3c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9;
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*local_3c + 8))(local_3c);
        DataMemoryBarrier(0x1b);
        piVar9 = piVar4 + 2;
        do {
          ExclusiveAccess(piVar9);
          iVar3 = *piVar9;
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = iVar3 + -1;
LAB_00063e06:
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar4 + 0xc))(piVar4);
        }
      }
    }
  }
  else {
    local_48 = (AEvent *)0x0;
    local_44 = (int *)0x0;
    piVar4 = operator_new(0x2c);
    piVar4[1] = 1;
    piVar4[2] = 1;
    *piVar4 = (int)&PTR___Sp_counted_ptr_inplace_000a1778;
    AEvent::AEvent((AEvent *)(piVar4 + 3),10,0);
    local_44 = piVar4;
    this_00 = (AEvent *)(**(code **)(*piVar4 + 0x10))(piVar4,&std::_Sp_make_shared_tag::typeinfo);
    local_48 = this_00;
    local_40 = auStack_38;
    FUN_000632bc((string *)&local_40,"mirrorConfig","");
    piVar4 = operator_new(0x68);
    iVar7 = *(int *)(this + 0x40);
    iVar8 = *(int *)(this + 0x44);
    piVar4[10] = 0;
    uVar5 = iVar8 - iVar7;
    piVar4[0xb] = 0;
    *piVar4 = (int)&PTR__Content_000a2418;
    iVar3 = *(int *)(this + 0x20);
    uVar13 = ((int)uVar5 >> 1) * -0x45d1745d;
    uVar1 = *(undefined2 *)(this + 0x3c);
    piVar4[0xc] = 0;
    piVar4[2] = iVar3;
    iVar10 = *(int *)(this + 0x24);
    iVar3 = *(int *)(this + 0x28);
    *(undefined2 *)(piVar4 + 9) = uVar1;
    piVar4[3] = iVar10;
    piVar4[4] = iVar3;
    iVar3 = *(int *)(this + 0x30);
    piVar4[5] = *(int *)(this + 0x2c);
    piVar4[6] = iVar3;
    iVar3 = *(int *)(this + 0x38);
    piVar4[7] = *(int *)(this + 0x34);
    piVar4[8] = iVar3;
    puVar6 = (undefined4 *)0x0;
    if (uVar13 != 0) {
      if (0xba2e8ba < uVar13) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      puVar6 = operator_new(uVar5);
      iVar7 = *(int *)(this + 0x40);
      iVar8 = *(int *)(this + 0x44);
    }
    piVar4[10] = (int)puVar6;
    piVar4[0xb] = (int)puVar6;
    piVar4[0xc] = (int)puVar6 + uVar5;
    if (iVar7 != iVar8) {
      iVar7 = iVar7 + 0x16;
      puVar14 = (undefined4 *)
                ((((uint)(iVar8 - iVar7) >> 1) * 0x3a2e8ba3 & 0x7fffffff) * 0x16 + 0x16 +
                (int)puVar6);
      do {
        if (puVar6 != (undefined4 *)0x0) {
          uVar11 = *(undefined4 *)(iVar7 + -0x12);
          uVar17 = *(undefined4 *)(iVar7 + -0xe);
          uVar16 = *(undefined4 *)(iVar7 + -10);
          *puVar6 = *(undefined4 *)(iVar7 + -0x16);
          puVar6[1] = uVar11;
          puVar6[2] = uVar17;
          puVar6[3] = uVar16;
          puVar6[4] = *(undefined4 *)(iVar7 + -6);
          *(undefined2 *)(puVar6 + 5) = *(undefined2 *)(iVar7 + -2);
        }
        puVar6 = (undefined4 *)((int)puVar6 + 0x16);
        iVar7 = iVar7 + 0x16;
      } while (puVar6 != puVar14);
    }
    iVar8 = *(int *)(this + 0x50);
    iVar10 = *(int *)(this + 0x54);
    iVar3 = *(int *)(this + 100);
    iVar7 = *(int *)(this + 0x68);
    piVar4[0xb] = (int)puVar6;
    piVar4[0xe] = iVar8;
    piVar4[0xf] = iVar10;
    iVar8 = *(int *)(this + 0x60);
    iVar10 = *(int *)(this + 0x58);
    iVar15 = *(int *)(this + 0x5c);
    piVar4[0x13] = (int)(piVar4 + 0x15);
    piVar4[0x12] = iVar8;
    piVar4[0x10] = iVar10;
    piVar4[0x11] = iVar15;
    FUN_000632bc(piVar4 + 0x13,iVar3,iVar7 + iVar3);
    local_4c = piVar4;
    AEvent::setVariant(this_00,(string *)&local_40,(ECVariant *)&local_4c);
    if (local_4c != (int *)0x0) {
      (**(code **)(*local_4c + 4))();
    }
    if (local_40 != auStack_38) {
      operator_delete(local_40);
    }
    iVar3 = ECSDKFramework::getInstance();
    (**(code **)(*(int *)(iVar3 + 8) + 0x10))(iVar3 + 8,&local_48);
    piVar4 = local_44;
    if (local_44 != (int *)0x0) {
      piVar9 = local_44 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9;
        bVar2 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar2);
      *piVar9 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*local_44 + 8))(local_44);
        DataMemoryBarrier(0x1b);
        piVar9 = piVar4 + 2;
        do {
          ExclusiveAccess(piVar9);
          iVar3 = *piVar9;
          bVar2 = (bool)hasExclusiveAccess(piVar9);
        } while (!bVar2);
        *piVar9 = iVar3 + -1;
        goto LAB_00063e06;
      }
    }
  }
  uVar11 = 0;
LAB_00063c22:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return uVar11;
}
