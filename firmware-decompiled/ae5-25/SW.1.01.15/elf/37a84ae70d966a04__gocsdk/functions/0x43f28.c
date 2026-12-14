// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、SBORROW4、std::string::string、FUN_000716d4、DataMemoryBarrier，使用字符串 "WebRTC.Audio.PlatformReportedStreamDelayJump"，并访问全局量 LAB_000411cc，根据条件分支处理。
// 名称：FUN_00043f28
// 地址：0x43f28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000443a8) */
/* WARNING: Removing unreachable block (ram,0x000443d0) */
/* WARNING: Removing unreachable block (ram,0x000443bc) */
/* WARNING: Removing unreachable block (ram,0x00044394) */

void FUN_00043f28(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  allocator aaStack_f4 [8];
  int local_ec [2];
  int local_e4;
  undefined1 auStack_e0 [180];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (*(code **)(*param_1 + 0x78) == (code *)&LAB_000411cc) {
    piVar1 = *(int **)param_1[0xd];
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x78))();
  }
  iVar2 = (**(code **)(*piVar1 + 4))();
  if (iVar2 != 0) {
    if (param_1[0x30] == -1) {
      if (*(code **)(*param_1 + 0x78) == (code *)&LAB_000411cc) {
        piVar1 = *(int **)param_1[0xd];
      }
      else {
        piVar1 = (int *)(**(code **)(*param_1 + 0x78))(param_1);
      }
      iVar2 = (**(code **)(*piVar1 + 0x20))();
      if (iVar2 != 0) {
        param_1[0x30] = 0;
      }
    }
    if (param_1[0x2b] == -1) {
      if (*(code **)(*param_1 + 0x78) == (code *)&LAB_000411cc) {
        piVar1 = *(int **)param_1[0xd];
      }
      else {
        piVar1 = (int *)(**(code **)(*param_1 + 0x78))(param_1);
      }
      iVar2 = (**(code **)(*piVar1 + 0x20))();
      if (iVar2 != 0) {
        param_1[0x2b] = 0;
      }
    }
    iVar4 = param_1[0x3d];
    iVar5 = iVar4 - param_1[0x2e];
    bVar6 = param_1[0x2e] != 0;
    iVar2 = 0;
    if (bVar6) {
      iVar2 = iVar5 + -0x3c;
    }
    if ((bVar6 && iVar5 != 0x3c) && iVar2 < 0 == (bVar6 && SBORROW4(iVar5,0x3c))) {
      std::string::string((string *)&local_e4,"WebRTC.Audio.PlatformReportedStreamDelayJump",
                          (allocator *)local_ec);
      uVar3 = FUN_000716d4((string *)&local_e4,0x3c,1000,100);
      if ((allocator *)(local_e4 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar1 = (int *)(local_e4 + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *piVar1;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_e4 + -0xc));
        }
      }
      std::string::string((string *)&local_e4,"WebRTC.Audio.PlatformReportedStreamDelayJump",
                          (allocator *)local_ec);
      FUN_000716e4(uVar3,(string *)&local_e4,iVar5);
      if ((allocator *)(local_e4 + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar1 = (int *)(local_e4 + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *piVar1;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_e4 + -0xc));
        }
      }
      if (param_1[0x30] == -1) {
        iVar2 = 1;
      }
      else {
        iVar2 = param_1[0x30] + 1;
      }
      iVar4 = param_1[0x3d];
      param_1[0x30] = iVar2;
    }
    iVar2 = param_1[0x3c];
    param_1[0x2e] = iVar4;
    local_ec[1] = 0;
    local_e4 = iVar2 % 1000;
    if ((local_e4 != 0) &&
       (iVar4 = FUN_00073080(&local_e4,local_ec + 1,"a % b == static_cast<T>(0)"), iVar4 != 0)) {
      FUN_00072600(auStack_e0,"/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/base/checks.h",0xdf,
                   iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_e0);
    }
    if (*(code **)(*param_1 + 0x78) == (code *)&LAB_000411cc) {
      piVar1 = *(int **)param_1[0xd];
    }
    else {
      piVar1 = (int *)(**(code **)(*param_1 + 0x78))(param_1,&LAB_000411cc,iVar2 * 0x10624dd3);
    }
    (**(code **)(*piVar1 + 0x40))();
    uVar3 = FUN_00057dbc();
    iVar4 = FUN_00087e38(uVar3,iVar2 / 1000);
    iVar5 = iVar4 - param_1[0x2f];
    bVar6 = param_1[0x2f] != 0;
    iVar2 = 0;
    if (bVar6) {
      iVar2 = iVar5 + -0x3c;
    }
    if ((bVar6 && iVar5 != 0x3c) && iVar2 < 0 == (bVar6 && SBORROW4(iVar5,0x3c))) {
      std::string::string((string *)local_ec,"WebRTC.Audio.AecSystemDelayJump",aaStack_f4);
      uVar3 = FUN_000716d4((string *)local_ec,0x3c,1000,100);
      if ((allocator *)(local_ec[0] + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
         ) {
        piVar1 = (int *)(local_ec[0] + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *piVar1;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
        }
      }
      std::string::string((string *)local_ec,"WebRTC.Audio.AecSystemDelayJump",aaStack_f4);
      FUN_000716e4(uVar3,(string *)local_ec,iVar5);
      if ((allocator *)(local_ec[0] + -0xc) != (allocator *)&std::string::_Rep::_S_empty_rep_storage
         ) {
        piVar1 = (int *)(local_ec[0] + -4);
        DataMemoryBarrier(0xf);
        do {
          iVar2 = *piVar1;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = iVar2 + -1;
        DataMemoryBarrier(0xf);
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
        }
      }
      if (param_1[0x2b] == -1) {
        iVar2 = 1;
      }
      else {
        iVar2 = param_1[0x2b] + 1;
      }
      param_1[0x2b] = iVar2;
    }
    param_1[0x2f] = iVar4;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
