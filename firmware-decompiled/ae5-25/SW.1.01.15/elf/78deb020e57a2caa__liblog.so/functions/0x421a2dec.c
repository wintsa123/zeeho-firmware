// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_421b4194 的调用。
// 名称：fakeLogWritev
// 地址：0x421a2dec
// 组件：liblog.so
// 反编译器：Ghidra 12.2

void fakeLogWritev(void)

{
                    /* WARNING: Could not recover jumptable at 0x421a2df2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_421b4194)();
  return;
}
