// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_0001217c
// 地址：0x1217c
// 组件：dbus-send
// 反编译器：Ghidra 12.2

void FUN_0001217c(int param_1)

{
  fprintf(stderr,
          "Usage: %s [--help] [--system | --session | --bus=ADDRESS | --peer=ADDRESS] [--dest=NAME] [--type=TYPE] [--print-reply[=literal]] [--reply-timeout=MSEC] <destination object path> <message name> [contents ...]\n"
          ,DAT_00023114);
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}
