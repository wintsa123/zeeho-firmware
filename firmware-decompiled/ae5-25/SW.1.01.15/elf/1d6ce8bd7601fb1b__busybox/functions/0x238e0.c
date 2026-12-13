// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xf 处的操作。
// 名称：FUN_000238e0
// 地址：0x238e0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000238e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00085074("/dev/ptmx",2,param_3,param_4,param_4);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("can\'t find free pty");
  }
  FUN_00098b44();
  FUN_00086684(iVar1);
  iVar2 = FUN_0008669c(iVar1,param_1,0xf);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("ptsname error (is /dev/pts mounted?)");
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  return iVar1;
}
