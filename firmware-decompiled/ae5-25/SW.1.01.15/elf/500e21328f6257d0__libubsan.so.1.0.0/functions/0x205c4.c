// 功能：功能未能确认；可见对 software_interrupt 的调用。
// 名称：FUN_000205c4
// 地址：0x205c4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000205c4(void)

{
  software_interrupt(0);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
