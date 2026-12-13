// 功能：功能未能确认；可见对 fwrite、putc 的调用。
// 名称：FUN_0001238c
// 地址：0x1238c
// 组件：xmlwf
// 反编译器：Ghidra 12.2

void FUN_0001238c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FILE *__s;

  __s = (FILE *)*param_1;
  fwrite("<chars str=\"",1,0xc,__s);
  FUN_00011d04(__s,param_2,param_3);
  putc(0x22,__s);
  FUN_00012138(param_1);
  fwrite("/>\n",1,3,__s);
  return;
}
