// 功能：功能未能确认；可见对 exit 的调用。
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
