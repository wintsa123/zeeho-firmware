// 功能：调用 fwrite 向文件流写入数据。
// 名称：FUN_0001f628
// 地址：0x1f628
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001f628(void)

{
  fwrite("dbus-daemon [--version] [--session] [--system] [--config-file=FILE] [--print-address[=DESCRIPTOR]] [--print-pid[=DESCRIPTOR]] [--introspect] [--address=ADDRESS] [--nopidfile] [--nofork] [--fork] [--systemd-activation]\n"
         ,1,0xda,stderr);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
