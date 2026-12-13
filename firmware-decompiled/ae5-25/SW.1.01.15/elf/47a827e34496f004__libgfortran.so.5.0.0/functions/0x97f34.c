// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00097f34
// 地址：0x97f34
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00097f34(int param_1)

{
  int iVar1;

  iVar1 = DAT_000c4848;
  param_1 = -10 - param_1;
  if ((param_1 < 0) || (DAT_000c484c <= param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("ind >= 0 && ind < newunit_size",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/io/unit.c"
                  ,0x3b1,"newunit_free");
  }
  *(undefined1 *)(DAT_000c4850 + param_1) = 0;
  if (param_1 < iVar1) {
    DAT_000c4848 = param_1;
  }
  return;
}
