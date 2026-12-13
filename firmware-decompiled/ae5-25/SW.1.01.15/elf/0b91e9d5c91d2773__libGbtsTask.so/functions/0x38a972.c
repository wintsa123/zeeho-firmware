// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0038a972
// 地址：0x38a972
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0038a9d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0038a972(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r12;
  undefined4 in_cr12;

  FUN_002f9832(0xffffffff,0x7fffffff,param_3,param_4,param_3,param_4);
  FUN_002f9832(0xffffffff,0xffffffff);
  _DAT_2150dc00 = 0x200000;
  _DAT_2150dc04 = 0;
  DAT_00e10000 = 0;
  func_0x002e1d4a();
  coprocessor_moveto2(8,0xc,0x7265736e,extraout_r12,in_cr12);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
