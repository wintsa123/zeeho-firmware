// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_c08049a8 的调用。
// 名称：do_vfp
// 地址：0xc040a078
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_vfp(void)

{
                    /* WARNING: Could not recover jumptable at 0xc040a082. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_c08049a8)();
  return;
}
