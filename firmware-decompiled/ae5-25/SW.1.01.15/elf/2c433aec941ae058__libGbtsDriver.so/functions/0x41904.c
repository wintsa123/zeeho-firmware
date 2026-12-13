// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00041904
// 地址：0x41904
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00041904(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;

  *(short *)(unaff_r5 + 0x22) = (short)unaff_r6;
  *(undefined4 *)(param_3 + 0xc) = unaff_r6;
  if ((param_3 & 3) == 0) {
    *unaff_r4 = param_3 << 0x1b;
    unaff_r4[1] = unaff_r5 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
