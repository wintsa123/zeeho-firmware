// 功能：刷新流缓冲区。
// 名称：fflush
// 地址：0xb9ebc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int fflush(FILE *__stream)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000b9ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015b4f8)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar1 = (*DAT_0015b4f8)(__stream);
  if (__stream != (FILE *)0x0) {
    FUN_000b9e28(__stream);
  }
  return iVar1;
}
