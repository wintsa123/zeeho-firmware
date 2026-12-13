// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00327674
// 地址：0x327674
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00327674(void)

{
  char in_NG;
  bool in_ZR;
  char in_OV;

  if (in_ZR || in_NG != in_OV) {
    func_0x00b600b0();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
