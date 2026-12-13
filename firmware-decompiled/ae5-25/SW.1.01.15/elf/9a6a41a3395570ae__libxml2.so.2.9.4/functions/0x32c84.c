// 功能：功能未能确认；可见对 __xmlGenericErrorContext、vfprintf 的调用。
// 名称：xmlGenericErrorDefaultFunc
// 地址：0x32c84
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlGenericErrorDefaultFunc
               (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  piVar1 = (int *)__xmlGenericErrorContext();
  if (*piVar1 == 0) {
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    *puVar2 = stderr;
  }
  puVar2 = (undefined4 *)__xmlGenericErrorContext();
  vfprintf((FILE *)*puVar2,param_2,&uStack_8);
  return;
}
