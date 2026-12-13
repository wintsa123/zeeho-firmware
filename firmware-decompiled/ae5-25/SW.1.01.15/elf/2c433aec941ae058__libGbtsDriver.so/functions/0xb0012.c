// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000b0012
// 地址：0xb0012
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_000b0012(int param_1)

{
  uint unaff_r9;
  bool in_ZR;
  bool in_CY;

                    /* WARNING: Could not recover jumptable at 0x000b0012. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (!in_CY || in_ZR) {
    (*(code *)(unaff_r9 & param_1 << 0x11))();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
