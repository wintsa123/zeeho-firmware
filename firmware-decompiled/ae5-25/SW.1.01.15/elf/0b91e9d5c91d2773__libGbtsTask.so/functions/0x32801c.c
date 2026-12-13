// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0032801c
// 地址：0x32801c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_0032801c(void)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 unaff_d12;

  if (in_ZR || in_NG != in_OV) {
    VectorPairwiseAddLong(unaff_d12,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
