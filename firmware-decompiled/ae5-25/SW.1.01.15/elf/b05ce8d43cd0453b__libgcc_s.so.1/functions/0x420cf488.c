// 功能：功能未能确认；可见对 abort 的调用。
// 名称：_Unwind_GetDataRelBase
// 地址：0x420cf488
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void processEntry _Unwind_GetDataRelBase(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}
