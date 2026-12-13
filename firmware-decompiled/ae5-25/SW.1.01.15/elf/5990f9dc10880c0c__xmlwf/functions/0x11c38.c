// 功能：功能未能确认；可见对 putc、fputs 的调用。
// 名称：FUN_00011c38
// 地址：0x11c38
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_00011c38(FILE *param_1,char *param_2,char *param_3)

{
  putc(0x3c,param_1);
  putc(0x3f,param_1);
  fputs(param_2,param_1);
  putc(0x20,param_1);
  fputs(param_3,param_1);
  putc(0x3f,param_1);
  putc(0x3e,param_1);
  return;
}
