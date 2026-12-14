// 功能：实现 fopencookie：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000dc400，操作全局量 DAT_0015ea00、DAT_0015aefc，根据条件分支处理，返回处理结果。
// 名称：fopencookie
// 地址：0x415ac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

FILE * fopencookie(void *__magic_cookie,char *__modes,_IO_cookie_io_functions_t __io_funcs)

{
  FILE *pFVar1;
  undefined4 *puVar2;

  if (DAT_0015ea00 != '\0') {
    pFVar1 = (FILE *)(*DAT_0015aefc)(__magic_cookie,__modes,__io_funcs.read,__io_funcs.write,
                                     __io_funcs.seek,__io_funcs.close);
    return pFVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  puVar2 = (undefined4 *)FUN_000dc400(0x14,0);
  *puVar2 = __magic_cookie;
  puVar2[1] = __io_funcs.read;
  puVar2[2] = __io_funcs.write;
  puVar2[3] = __io_funcs.seek;
  puVar2[4] = __io_funcs.close;
                    /* WARNING: Could not recover jumptable at 0x0004163e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = (FILE *)(*DAT_0015aefc)(puVar2,__modes,DAT_0012f92c,DAT_0012f930);
  return pFVar1;
}
