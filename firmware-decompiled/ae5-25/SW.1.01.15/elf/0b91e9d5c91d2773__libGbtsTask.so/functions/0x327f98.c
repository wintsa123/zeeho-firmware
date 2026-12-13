// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00327f98
// 地址：0x327f98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00327f98(void)

{
  undefined8 *unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 in_d17;

  if (in_ZR || in_NG != in_OV) {
    *unaff_r8 = unaff_d14;
    unaff_r8[1] = unaff_d15;
    unaff_r8[2] = in_d16;
    unaff_r8[3] = in_d17;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
