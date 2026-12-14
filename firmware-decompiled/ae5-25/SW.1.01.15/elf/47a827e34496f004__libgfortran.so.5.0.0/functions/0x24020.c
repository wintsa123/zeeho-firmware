// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000237ac、feclearexcept、feenableexcept、fedisableexcept，使用字符串 "Fortran runtime warning: Floating point \'den…"，并访问全局量 DAT_000c49f8，根据条件分支处理。
// 名称：FUN_00024020
// 地址：0x24020
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00023fc6) */
/* WARNING: Removing unreachable block (ram,0x00023fa6) */
/* WARNING: Removing unreachable block (ram,0x00023fb6) */
/* WARNING: Removing unreachable block (ram,0x00023fd6) */

void FUN_00024020(void)

{
  uint __excepts;

  if ((int)(DAT_000c49f8 << 0x1e) < 0) {
    FUN_000237ac(
                "Fortran runtime warning: Floating point \'denormal operand\' exception not supported.\n"
                );
  }
  __excepts = DAT_000c49f8 & 1;
  if ((int)(DAT_000c49f8 << 0x1d) < 0) {
    __excepts = __excepts | 2;
  }
  if ((int)(DAT_000c49f8 << 0x1c) < 0) {
    __excepts = __excepts | 4;
  }
  if ((int)(DAT_000c49f8 << 0x1b) < 0) {
    __excepts = __excepts | 8;
  }
  if ((int)(DAT_000c49f8 << 0x1a) < 0) {
    __excepts = __excepts | 0x10;
  }
  feclearexcept(0x1f);
  feenableexcept(__excepts);
  fedisableexcept(0);
  return;
}
