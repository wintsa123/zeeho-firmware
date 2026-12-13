// 功能：功能未能确认；可见对 vfprintf、fflush 的调用。
// 名称：FUN_00010dec
// 地址：0x10dec
// 组件：flashcp
// 反编译器：Ghidra 12.2

void FUN_00010dec(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  FILE *__s;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (param_1 == 1) {
    puVar1 = &stdout;
  }
  else {
    puVar1 = &stderr;
  }
  __s = (FILE *)*puVar1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(__s,param_2,&uStack_8);
  fflush(__s);
  return;
}
