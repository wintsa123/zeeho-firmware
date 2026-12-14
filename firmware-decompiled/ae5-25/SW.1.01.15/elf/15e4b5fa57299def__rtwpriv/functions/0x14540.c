// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000a172、thunk_FUN_0000e658、FUN_0001f310、FUN_00013e98、FUN_00008980，使用字符串 "<jemalloc>: Error in atexit() "，并访问全局量 DAT_0003e3c4，根据条件分支处理。
// 名称：FUN_00014540
// 地址：0x14540
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00014540(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_1c;

  local_1c = param_2;
  FUN_0000a172(&DAT_0003e3c4);
  if ((DAT_0003e3c9 == '\0') && (iVar1 = thunk_FUN_0000e658(), DAT_0003e3e8 != iVar1)) {
    if (DAT_0003e3e8 == 0) {
      DAT_0003e3e8 = iVar1;
      FUN_0001f310();
      FUN_00013e98();
      if (DAT_0003e490 == '\0') goto LAB_000145c0;
      iVar1 = FUN_00008980(0x13a15);
      if (iVar1 == 0) goto LAB_000145c0;
      FUN_0001f598("<jemalloc>: Error in atexit()\n");
      if (DAT_0003e3c8 == '\0') goto LAB_000145c0;
      do {
        FUN_0000d860();
LAB_000145c0:
        iVar1 = FUN_00027674();
        if (((iVar1 != 0) || (iVar1 = FUN_00027c24(), iVar1 != 0)) ||
           (iVar1 = FUN_0002e00c(), iVar1 != 0)) goto LAB_000145c6;
        FUN_000270d0();
        iVar1 = FUN_0001f11c();
        if (((iVar1 != 0) || (iVar1 = FUN_0002f570(), iVar1 != 0)) ||
           (iVar1 = FUN_00017e4c(&DAT_0003ef08), iVar1 != 0)) goto LAB_000145c6;
        DAT_0003ef04 = &local_1c;
        DAT_0003ef30 = 1;
        DAT_0003ef34 = 1;
        local_1c = iVar1;
        FUN_000144ec();
        if ((*DAT_0003ef04 == 0) || (iVar1 = FUN_0000e78c(&DAT_0003ef58,&DAT_00013985), iVar1 != 0))
        goto LAB_000145c6;
        DAT_0003e3f3 = 1;
        iVar1 = FUN_0000e78c(&DAT_0003ef0c,&DAT_00013915);
        if (iVar1 != 0) goto LAB_000145c6;
        DAT_0003e3f2 = 1;
        iVar1 = FUN_0001f244();
        if ((iVar1 != 0) || (iVar1 = FUN_0001c4d8(), iVar1 != 0)) goto LAB_000145c6;
        FUN_0000a2b6(&DAT_0003e3c4);
        DAT_0003ef38 = FUN_00020d8c(0x61);
        if (DAT_0003ef38 == 0xffffffff) {
          DAT_0003ef38 = 1;
        }
        iVar1 = FUN_00020b90(&LAB_00013a8c_1,&LAB_00013adc_1,&LAB_00013b2c_1);
      } while ((iVar1 != 0) &&
              (FUN_0001f598("<jemalloc>: Error in pthread_atfork()\n"), DAT_0003e3c8 != '\0'));
      FUN_0000a172(&DAT_0003e3c4);
      iVar1 = FUN_00017ebc();
      if (iVar1 == 0) {
        if (DAT_0003e3e4 == 0) {
          if (DAT_0003ef38 < 2) {
            DAT_0003e3e4 = 1;
          }
          else {
            DAT_0003e3e4 = DAT_0003ef38 << 2;
          }
        }
        DAT_0003ef30 = DAT_0003e3e4;
        if (DAT_0003ef1c >> 2 < DAT_0003e3e4) {
          DAT_0003ef30 = DAT_0003ef1c >> 2;
          FUN_0001fef6("<jemalloc>: Reducing narenas to limit (%d)\n");
        }
        DAT_0003ef34 = DAT_0003ef30;
        DAT_0003ef04 = (int *)FUN_00027560(DAT_0003ef30 << 2);
        if (DAT_0003ef04 != (int *)0x0) {
          FUN_00008f78(DAT_0003ef04,0,DAT_0003ef34 << 2);
          DAT_0003e3c9 = 1;
          *DAT_0003ef04 = local_1c;
          FUN_0000a2b6(&DAT_0003e3c4);
          return 0;
        }
      }
LAB_000145c6:
      FUN_0000a2b6(&DAT_0003e3c4);
      return 1;
    }
    do {
      FUN_0000a2b6(&DAT_0003e3c4);
      FUN_0000a172(&DAT_0003e3c4);
    } while (DAT_0003e3c9 == '\0');
  }
  FUN_0000a2b6(&DAT_0003e3c4);
  return 0;
}
