// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理。
// 名称：FUN_00075b74
// 地址：0x75b74
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00075b74(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
