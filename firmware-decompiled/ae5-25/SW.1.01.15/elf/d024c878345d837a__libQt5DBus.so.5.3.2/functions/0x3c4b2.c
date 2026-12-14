// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，根据条件分支处理。
// 名称：FUN_0003c4b2
// 地址：0x3c4b2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003c4b2(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  strlen(param_1);
  return;
}
