// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf、FUN_0002e294，使用字符串 "[GOC-E] patch:cmd timemout,send cmd again %s"，根据条件分支处理。
// 名称：FUN_0002e4e4
// 地址：0x2e4e4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002e4e4(void)

{
  int iVar1;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] patch:cmd timemout,send cmd again\n%s","");
  }
  FUN_0002e294();
  return;
}
