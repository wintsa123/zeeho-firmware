// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_00010f08
// 地址：0x10f08
// 组件：nandtest
// 反编译器：Ghidra 12.2

void FUN_00010f08(int param_1)

{
  FILE *param0;

  if (param_1 == 0) {
    param0 = stdout;
  }
  else {
    param0 = stderr;
  }
  fprintf(param0,
          "usage: %s [OPTIONS] <device>\n\n  -h, --help           Display this help output\n  -V, --version        Display version information and exit\n  -m, --markbad        Mark blocks bad if they appear so\n  -s, --seed           Supply random seed\n  -p, --passes         Number of passes\n  -r <n>, --reads=<n>  Read & check <n> times per pass\n  -o, --offset         Start offset on flash\n  -l, --length         Length of flash to test\n  -k, --keep           Restore existing contents after test\n"
          ,"nandtest");
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}
