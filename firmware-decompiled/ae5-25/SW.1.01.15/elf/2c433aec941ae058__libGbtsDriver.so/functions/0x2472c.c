// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 write、driver_get_log_level、fprintf，使用字符串 "[GOC-E] towrite : %d,written:%d %s"，并访问全局量 DAT_00131288，根据条件分支处理。
// 名称：FUN_0002472c
// 地址：0x2472c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002472c(void *param_1,size_t param_2)

{
  size_t param3;
  int iVar1;

  param3 = write(DAT_00131288,param_1,param_2);
  if ((param3 != param_2) && (iVar1 = driver_get_log_level(), 0 < iVar1)) {
    fprintf(stderr,"[GOC-E] towrite : %d,written:%d\n%s",param_2,param3,"");
  }
  return;
}
