// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00037f10
// 地址：0x37f10
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00037f10(undefined4 *param_1)

{
  undefined1 *unaff_r7;
  undefined4 in_r12;
  undefined4 extraout_r12;
  undefined1 in_NG;
  undefined1 in_ZR;
  char in_OV;

  if ((bool)in_OV) {
    param_1 = (undefined4 *)func_0x01afa2e4();
    in_r12 = extraout_r12;
  }
  if ((bool)in_NG) {
    *param_1 = in_r12;
  }
  if (!(bool)in_ZR && in_NG == in_OV) {
    *unaff_r7 = 0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
