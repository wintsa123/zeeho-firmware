// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00327e78
// 地址：0x327e78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00327e78(undefined4 param_1,undefined1 param_2)

{
  undefined1 *unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined1 in_register_000003f4;
  undefined1 in_register_000003fc;

  if (in_ZR || in_NG != in_OV) {
    *unaff_r8 = in_register_000003f4;
    unaff_r8[1] = in_register_000003fc;
    unaff_r8[2] = param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
