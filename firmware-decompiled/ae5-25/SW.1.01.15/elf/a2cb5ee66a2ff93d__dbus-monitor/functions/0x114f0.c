// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gettimeofday、puts、dbus_message_get_type、FUN_000113b4、printf，使用字符串 "un"，并访问全局量 DAT_00011f64，按多分支选择处理路径。
// 名称：FUN_000114f0
// 地址：0x114f0
// 组件：dbus-monitor
// 反编译器：Ghidra 12.2

void FUN_000114f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  timeval local_10;

  iVar1 = gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  if (iVar1 < 0) {
    puts("un");
  }
  else {
    uVar2 = dbus_message_get_type(param_2);
    switch(uVar2) {
    case 1:
      FUN_000113b4(&DAT_00011f64,param_2,local_10.tv_sec,local_10.tv_usec,0x75);
      break;
    case 2:
      FUN_000113b4(&DAT_00011f68,param_2,local_10.tv_sec,local_10.tv_usec,0xb);
      break;
    case 3:
      FUN_000113b4(&DAT_00011f6c,param_2,local_10.tv_sec,local_10.tv_usec,0xb);
      break;
    case 4:
      FUN_000113b4(&DAT_00011f70,param_2,local_10.tv_sec,local_10.tv_usec,0x71);
      break;
    default:
      printf("%s\t%lu\t%lu\n","tun",local_10.tv_sec,local_10.tv_usec);
    }
  }
  iVar1 = dbus_message_is_signal(param_2,"org.freedesktop.DBus.Local","Disconnected");
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  return;
}
