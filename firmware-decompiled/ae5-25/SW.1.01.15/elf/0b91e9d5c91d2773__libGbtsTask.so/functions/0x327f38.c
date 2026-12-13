// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00327f38
// 地址：0x327f38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00327f38(void)

{
  undefined8 *unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d30;
  undefined8 in_d31;

  if (in_ZR || in_NG != in_OV) {
    *unaff_r8 = in_d30;
    unaff_r8[1] = in_d31;
    unaff_r8[2] = in_d0;
    unaff_r8[3] = in_d1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
