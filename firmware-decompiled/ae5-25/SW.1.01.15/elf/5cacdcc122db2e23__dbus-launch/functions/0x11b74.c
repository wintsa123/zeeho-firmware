// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、fprintf、exit、FUN_00011b50，使用字符串 "machine ID \'%s\' looks like it\'s the wrong …"，并访问全局量 DAT_000230d8，根据条件分支处理。
// 名称：FUN_00011b74
// 地址：0x11b74
// 组件：dbus-launch
// 反编译器：Ghidra 12.2

void FUN_00011b74(char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  if (sVar1 != 0x20) {
    fprintf(stderr,"machine ID \'%s\' looks like it\'s the wrong length, should be 32 hex digits",
            param_1);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  DAT_000230d8 = FUN_00011b50(param_1);
  return;
}
