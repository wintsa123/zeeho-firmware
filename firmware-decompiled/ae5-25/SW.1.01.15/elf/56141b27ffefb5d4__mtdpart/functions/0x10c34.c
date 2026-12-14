// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、exit，使用字符串 "Usage: %1$s add [OPTION] <MTD_DEVICE> <PART_N…"，根据条件分支处理。
// 名称：FUN_00010c34
// 地址：0x10c34
// 组件：mtdpart
// 反编译器：Ghidra 12.2

void FUN_00010c34(int param_1)

{
  FILE *param0;

  if (param_1 == 0) {
    param0 = stdout;
  }
  else {
    param0 = stderr;
  }
  fprintf(param0,
          "Usage: %1$s add [OPTION] <MTD_DEVICE> <PART_NAME> <START> <SIZE>\n       %1$s del [OPTION] <MTD_DEVICE> <PART_NUMBER>\nAdds a partition to an MTD device, or remove an existing partition from it.\n\n  -h, --help    Display this help and exit\n  -V, --version Output version information and exit\n\nSTART location and SIZE of the partition are in bytes. They should align on\neraseblock size.\n"
          ,"mtdpart");
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}
