// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003280e8
// 地址：0x3280e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_003280e8(void)

{
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 unaff_d12;
  undefined8 in_d24;

  if (in_ZR || in_NG != in_OV) {
    VectorHalvingSubtract(in_d24,unaff_d12,4,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
