// 功能：功能未能确认；可见对 exit 的调用。
// 名称：FUN_00010b1c
// 地址：0x10b1c
// 组件：flash_unlock
// 反编译器：Ghidra 12.2

void FUN_00010b1c(int param_1)

{
  FILE *param0;

  if (param_1 == 0) {
    param0 = stdout;
  }
  else {
    param0 = stderr;
  }
  fprintf(param0,
          "Utility to lock, unlock, or check the lock status of the flash.\nDefault action: %s\n\nUsage: %s [options] [--] <mtd device> [offset [block count]]\n\nOptions:\n -h         --help              Display this help and exit\n -V         --version           Display version information and exit\n -i         --islocked          Check if flash region is locked\n -l         --lock              Lock a region of flash\n -u         --unlock            Unlock a region of flash\n\nIf offset is not specified, it defaults to 0.\nIf block count is not specified, it defaults to all blocks.\nA block count of -1 means all blocks.\n"
          ,"unlock","flash_unlock");
                    /* WARNING: Subroutine does not return */
  exit(param_1);
}
