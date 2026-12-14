// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf，使用字符串 "[GOC-D] %s result:%d%s"，根据条件分支处理。
// 名称：FUN_00029160
// 地址：0x29160
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00029160(int param_1)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] %s result:%d%s","scocfg_cb",param_1,"\n");
  }
  return;
}
