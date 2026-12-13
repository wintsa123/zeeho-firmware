// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_0003413c
// 地址：0x3413c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

char * FUN_0003413c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  if (param_1 == 1) {
    pcVar1 = "SHA1";
  }
  else if (param_1 == 2) {
    pcVar1 = "SHA256";
  }
  else {
    FUN_0003345c(&DAT_0007acd0,0x10,"DIG%d",param_1,param_4);
    pcVar1 = &DAT_0007acd0;
  }
  return pcVar1;
}
