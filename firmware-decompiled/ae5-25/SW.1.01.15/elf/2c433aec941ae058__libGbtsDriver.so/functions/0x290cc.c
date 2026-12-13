// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：FUN_000290cc
// 地址：0x290cc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000290cc(uint param_1,undefined4 param_2,void *param_3)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s opcode:0x%x cback=%p%s","xmit_cb",param_1,param_3,"\n");
  }
  return 0;
}
