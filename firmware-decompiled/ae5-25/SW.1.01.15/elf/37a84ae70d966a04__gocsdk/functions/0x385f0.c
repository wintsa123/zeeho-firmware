// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 snprintf、FUN_00038208、FUN_0001e62c、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 DAT_000c0838，根据条件分支处理。
// 名称：FUN_000385f0
// 地址：0x385f0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000385f0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (DAT_000c0838 == 0) {
    if (DAT_000c07b4 == '\0') {
      snprintf(&DAT_000c07b4,0x7f,"%s",s__tmp_sp_usr_local_etc_bluetooth__000b0798);
    }
    iVar1 = FUN_00038208(&DAT_000c07b4,"r");
    if (iVar1 == 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_00088cf8,"open %s failed to ring start",&DAT_000c07b4);
      }
    }
    else {
      DAT_000c083c = 0;
      DAT_000c0844 = 0;
      DAT_000c0848 = 0;
      DAT_000c083e = 2;
      DAT_000c0840 = 24000;
      DAT_000c084a = 0x10;
      iVar1 = FUN_0003834c(&DAT_000c083c);
      if (iVar1 != 0) {
        iVar1 = FUN_0001e62c();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_00088cf8,"new audio  open %s success to ring start",
                              &DAT_000c07b4);
        }
        iVar1 = FUN_0001e62c();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_00088cf8,
                              "file format\t\n\t channel:%d\n\t sample:%d\n\t bits:%d",DAT_000c083e,
                              DAT_000c0840,DAT_000c084a);
        }
        if (DAT_000c0834 != 0) {
          audio_track_impl_stop();
          audio_track_impl_clear(DAT_000c0834);
          audio_track_impl_destory(DAT_000c0834);
          DAT_000c0834 = 0;
        }
        local_34 = 0;
        local_24 = 0;
        local_20 = 0;
        local_28 = (uint)DAT_000c084a;
        if (((local_28 != 0x10) && (local_28 != 0x20)) && (local_28 != 8)) {
          local_28 = 0x10;
        }
        local_30 = (uint)DAT_000c083e;
        local_2c = DAT_000c0840;
        iVar1 = FUN_0001e62c();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_00088cf8,
                              "ring audiotrack start bits:%d channel:%d rate:%d blockAlign:%d avgBytesPerSec:%d"
                              ,local_28,local_30,local_2c,local_24,local_20);
        }
        DAT_000c0834 = audio_track_ringtone_create(&local_34);
        if (DAT_000c0834 != 0) {
          iVar1 = FUN_0001e62c();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            uVar2 = audio_track_impl_get_vol(DAT_000c0834);
            __android_log_print(4,&DAT_00088cf8,"%s vol=%d","ring_start",uVar2);
          }
          audio_track_impl_set_vol(DAT_000c0834,0x50);
          if (DAT_000c0834 != 0) {
            iVar1 = FUN_0001e62c();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,&DAT_00088cf8,"audio_track_impl_start");
            }
            audio_track_impl_start(DAT_000c0834);
            DAT_000c0838 = 1;
            pthread_create(&ting_pid,(pthread_attr_t *)0x0,FUN_00038520 + 1,
                           (void *)((DAT_000c0840 * (uint)DAT_000c083e) / 0x32));
          }
          goto LAB_00038638;
        }
        iVar1 = FUN_0001e62c();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
          __android_log_print(6,&DAT_00088cf8,"new AudioTrack() return NULL\n");
        }
      }
      FUN_00038288();
    }
  }
  else {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_00088cf8,"ring already start");
    }
  }
LAB_00038638:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
