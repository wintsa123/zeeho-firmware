// 功能：功能未能确认；可见对 builtin_strncpy、_setjmp 的调用。
// 名称：tjDestroy
// 地址：0x3f4a0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tjDestroy(void *param_1)

{
  int iVar1;

  if (param_1 == (void *)0x0) {
    builtin_strncpy(s_No_error_000621c8,"Invalid h",9);
    s_No_error_000621c8_9._0_1_ = 'a';
    s_No_error_000621c8_9._1_1_ = 'n';
    s_No_error_000621c8_9._2_1_ = 'd';
    DAT_000621d4._0_2_ = 0x656c;
    DAT_000621d4._2_1_ = 0;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x55c) = 0;
    iVar1 = _setjmp((__jmp_buf_tag *)((int)param_1 + 0x3d0));
    if (iVar1 == 0) {
      iVar1 = *(int *)((int)param_1 + 0x560);
      if (iVar1 << 0x1f < 0) {
        thunk_FUN_0001ef08(param_1);
        iVar1 = *(int *)((int)param_1 + 0x560);
      }
      if (iVar1 << 0x1e < 0) {
        thunk_FUN_0001ef08((int)param_1 + 0x178);
      }
      free(param_1);
      return 0;
    }
  }
  return 0xffffffff;
}
