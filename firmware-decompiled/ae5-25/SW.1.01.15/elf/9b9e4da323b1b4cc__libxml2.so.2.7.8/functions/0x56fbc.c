// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// 名称：FUN_00056fbc
// 地址：0x56fbc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00056fbc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0005692c();
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) != 0xe) {
      FUN_000567e8(param_1,0x139e,"Node is not a DTD",param_4);
      return;
    }
    if (param_1[0x1f] == 0) {
      if (*(char **)(param_2 + 8) == (char *)0x0) {
        fputs("DTD",(FILE *)*param_1);
      }
      else {
        fprintf((FILE *)*param_1,"DTD(%s)",*(char **)(param_2 + 8));
      }
      if (*(char **)(param_2 + 0x34) != (char *)0x0) {
        fprintf((FILE *)*param_1,", PUBLIC %s",*(char **)(param_2 + 0x34));
      }
      if (*(char **)(param_2 + 0x38) != (char *)0x0) {
        fprintf((FILE *)*param_1,", SYSTEM %s",*(char **)(param_2 + 0x38));
      }
      fputc(10,(FILE *)*param_1);
    }
    FUN_00056c80(param_1,param_2);
    return;
  }
  if (param_1[0x1f] == 0) {
    fputs("DTD node is NULL\n",(FILE *)*param_1);
    return;
  }
  return;
}
