// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、close，根据条件分支处理，返回处理结果。
// 名称：FUN_00067750
// 地址：0x67750
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_00067750(void)

{
  int __fd;

  __fd = socket(10,1,0);
  if (__fd != -1) {
    close(__fd);
  }
  return __fd != -1;
}
