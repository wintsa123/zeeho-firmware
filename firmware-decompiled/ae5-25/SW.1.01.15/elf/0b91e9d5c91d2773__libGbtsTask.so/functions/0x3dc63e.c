// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003dc63e
// 地址：0x3dc63e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003dc63e(void)

{
  undefined4 extraout_r12;
  undefined4 in_cr12;

  func_0x00237d44(0xbc002028,0x14002024,0x2c);
  _DAT_bc002048 = &DAT_003dc399;
  _DAT_bc002030 = 0x3dc59f;
  coprocessor_moveto2(8,0xc,0xbc002028,extraout_r12,in_cr12);
  DAT_00000028 = 0x28;
  DAT_00000026 = 0x26;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
