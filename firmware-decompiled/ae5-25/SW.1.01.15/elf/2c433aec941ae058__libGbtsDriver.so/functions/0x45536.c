// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00045536
// 地址：0x45536
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00045536(int param_1,undefined4 param_2,undefined2 *param_3)

{
  int in_r12;
  undefined4 in_cr9;
  undefined8 in_d0;
  undefined8 in_d4;
  undefined1 uStack00000018;
  undefined1 uStack00000150;

  coprocessor_store(7,in_cr9,in_r12 + -0x1c);
  *(int *)(&uStack00000018 + in_r12) = param_1 * 2;
  VectorCompareGreaterThan(in_d0,in_d4,1);
  *(undefined4 *)(&uStack00000150 + in_r12) = param_2;
  *param_3 = (short)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
