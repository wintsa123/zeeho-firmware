// 功能：内部函数：作为内部辅助例程执行数据处理；调用 utime。
// 名称：FUN_000243c8
// 地址：0x243c8
// 组件：unzip
// 反编译器：Ghidra 12.2

void FUN_000243c8(char *param_1,__time_t param_2)

{
  utimbuf local_10;

  local_10.modtime = param_2;
  local_10.actime = param_2;
  utime(param_1,&local_10);
  return;
}
