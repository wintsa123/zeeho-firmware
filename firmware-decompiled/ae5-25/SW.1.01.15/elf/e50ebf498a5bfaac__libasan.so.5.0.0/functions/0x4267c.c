// 功能：功能未能确认；函数体调用了 FUN_000d9ddc。
// 名称：fmemopen
// 地址：0x4267c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

FILE * fmemopen(void *__s,size_t __len,char *__modes)

{
  FILE *pFVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00042698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pFVar1 = (FILE *)(*DAT_0015afbc)();
    return pFVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x000426ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = (FILE *)(*DAT_0015afbc)(__s,__len,__modes);
  return pFVar1;
}
