// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000e3780
// 地址：0xe3780
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e3780(void)

{
  software_interrupt(0);
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
