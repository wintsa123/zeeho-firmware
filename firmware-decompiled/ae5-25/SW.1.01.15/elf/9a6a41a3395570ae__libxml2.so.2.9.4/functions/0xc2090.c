// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：FUN_000c2090
// 地址：0xc2090
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000c2090(int param_1,int param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  char acStack_3f8 [1004];

  if ((param_2 != 0 && param_1 != 0) && ((*(uint *)(param_1 + 4) & 9) == 0)) {
    if ((int)(*(uint *)(param_1 + 4) << 0x1d) < 0) {
      puVar1 = (undefined4 *)__xmlGenericError();
      pcVar2 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar2)(*puVar1,"Unimplemented block at %s:%d\n","schematron.c",0x5b1);
      return;
    }
    if (*(char **)(param_2 + 8) != (char *)0x0) {
      snprintf(acStack_3f8,999,"Pattern: %s\n",*(char **)(param_2 + 8));
      fputs(acStack_3f8,stderr);
    }
  }
  return;
}
