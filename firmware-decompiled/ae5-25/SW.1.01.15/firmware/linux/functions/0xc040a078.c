// 功能：读取线程 CPU 编号，将状态指针移至 +0xf8，跳到 0xc08049a8 中登记的 VFP 入口。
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
