// 功能：功能未能确认；可见对 snprintf、driver_get_log_level 的调用。
// 名称：print_hex
// 地址：0x33a90
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void print_hex(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_1018 [4096];

  if (param_3 != 0) {
    iVar1 = snprintf(acStack_1018,0x1000,"%s",param_1);
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      iVar2 = snprintf(acStack_1018 + iVar1,0x1000 - iVar1,"%02X ",(uint)*(byte *)(param_2 + iVar3))
      ;
      iVar1 = iVar1 + iVar2;
    }
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] %s%s",acStack_1018,"\n");
    }
  }
  return;
}
