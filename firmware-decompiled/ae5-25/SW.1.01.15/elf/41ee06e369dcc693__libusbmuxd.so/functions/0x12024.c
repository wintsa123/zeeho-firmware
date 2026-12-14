// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00011c48、free、fprintf、mismatch、fflush，使用字符串 "%s: WARNING: tag mismatch (%d != %d). Proceed…"，并访问全局量 LAB_0001205e，根据条件分支处理。
// 名称：FUN_00012024
// 地址：0x12024
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int FUN_00012024(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *local_2c;
  undefined1 auStack_28 [8];
  int local_20;
  int local_1c;

  local_2c = (undefined4 *)0x0;
  *param_3 = 0xffffffff;
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  iVar1 = FUN_00011c48(param_1,auStack_28,&local_2c,5000);
  if (iVar1 < 0x10) {
    free(local_2c);
    if (iVar1 < 0) {
      return iVar1;
    }
LAB_0001205e:
    iVar1 = -0x47;
  }
  else {
    if (local_20 == 1) {
      if (local_1c != param_2) {
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: WARNING: tag mismatch (%d != %d). Proceeding anyway.\n",
                  "usbmuxd_get_result",local_1c,param_2);
        }
        fflush(stderr);
      }
      if (local_2c == (undefined4 *)0x0) {
        return 0;
      }
      *param_3 = *local_2c;
      free(local_2c);
    }
    else {
      if (local_20 != 8) {
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: Unexpected message of type %d received!\n","usbmuxd_get_result",
                  local_20);
        }
        fflush(stderr);
        if (local_2c != (undefined4 *)0x0) {
          free(local_2c);
        }
        goto LAB_0001205e;
      }
      if (param_4 == (undefined4 *)0x0) {
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: MESSAGE_PLIST result but result_plist pointer is NULL!\n",
                  "usbmuxd_get_result");
        }
        fflush(stderr);
        return -1;
      }
      *param_4 = local_2c;
      *param_3 = 0;
    }
    iVar1 = 1;
  }
  return iVar1;
}
