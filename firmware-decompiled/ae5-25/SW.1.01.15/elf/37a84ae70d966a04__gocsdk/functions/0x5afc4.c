// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006fe00、FUN_0006fc14、std::__ostream_insert<char,std::char_traits<char>>、FUN_0006fe30、GetMicVolume，使用字符串 "/home/yangyonghai/code/0_gocsdk/wapm/jni/webr…"，并访问全局量 LAB_0005b01c，根据条件分支处理。
// 名称：FUN_0005afc4
// 地址：0x5afc4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005afc4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ostream aoStack_d4 [184];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = (**(code **)(*(int *)param_1[2] + 0xc))();
  if (iVar1 < 0) {
LAB_0005b01c:
    uVar3 = 0xffffffff;
  }
  else {
    if (iVar1 == 0) {
      if (*(char *)((int)param_1 + 0x2a) == '\0') {
        iVar1 = FUN_0006fe00(2);
        uVar3 = 0;
        if (iVar1 != 0) {
          FUN_0006fc14(aoStack_d4,
                       "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                       ,0x151,2);
          std::__ostream_insert<char,std::char_traits<char>>
                    (aoStack_d4,"[agc] VolumeCallbacks returned level=0, taking no action.",0x39);
          FUN_0006fe30(aoStack_d4);
          uVar3 = 0;
        }
        goto LAB_0005b020;
      }
    }
    else if (0xff < iVar1) {
      iVar2 = FUN_0006fe00(4);
      if (iVar2 != 0) {
        FUN_0006fc14(aoStack_d4,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0x155);
        std::__ostream_insert<char,std::char_traits<char>>
                  (aoStack_d4,"VolumeCallbacks returned an invalid level=",0x2a);
        std::ostream::operator<<(aoStack_d4,iVar1);
        FUN_0006fe30(aoStack_d4);
      }
      goto LAB_0005b01c;
    }
    iVar2 = FUN_0006fe00(2);
    if (iVar2 != 0) {
      FUN_0006fc14(aoStack_d4,
                   "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                   ,0x158,2);
      std::__ostream_insert<char,std::char_traits<char>>
                (aoStack_d4,"[agc] Initial GetMicVolume()=",0x1d);
      std::ostream::operator<<(aoStack_d4,iVar1);
      FUN_0006fe30(aoStack_d4);
    }
    if (*(char *)((int)param_1 + 0x2a) == '\0') {
      iVar2 = 0xc;
    }
    else {
      iVar2 = param_1[0xb];
    }
    if (iVar1 < iVar2) {
      iVar1 = FUN_0006fe00(2);
      if (iVar1 != 0) {
        FUN_0006fc14(aoStack_d4,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0x15d,2);
        std::__ostream_insert<char,std::char_traits<char>>
                  (aoStack_d4,"[agc] Initial volume too low, raising to ",0x29);
        std::ostream::operator<<(aoStack_d4,iVar2);
        FUN_0006fe30(aoStack_d4);
      }
      (**(code **)(*(int *)param_1[2] + 8))((int *)param_1[2],iVar2);
      iVar1 = iVar2;
    }
    (**(code **)(*(int *)*param_1 + 0x14))();
    uVar3 = 0;
    param_1[4] = iVar1;
    *(undefined1 *)((int)param_1 + 0x2a) = 0;
  }
LAB_0005b020:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
