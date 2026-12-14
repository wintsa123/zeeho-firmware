// 功能：实现 _dl_mcount_wrapper：处理相关业务逻辑；使用常量 0x41e2c0f6，反编译提示：间接跳转在伪代码中表示为通过 _DAT_41e651a8 的调用。
// 名称：_dl_mcount_wrapper
// 地址：0x41e2c0e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dl_mcount_wrapper(void)

{
                    /* WARNING: Could not recover jumptable at 0x41e2c0f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_41e651a8)();
  return;
}
