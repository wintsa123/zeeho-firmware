// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 close，根据条件分支处理。
// 名称：FUN_000676be
// 地址：0x676be
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000676be(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[1] != 0) {
    (*xmlFree)();
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  if (param_1[3] != 0) {
    (*xmlFree)();
  }
  if (param_1[4] != 0) {
    (*xmlFree)();
  }
  if (param_1[7] != 0) {
    (*xmlFree)();
  }
  if (param_1[9] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x12] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x15] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x16] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x13] != 0) {
    (*xmlFree)();
  }
  if (param_1[0x14] != 0) {
    (*xmlFree)();
  }
  param_1[6] = 4;
  if (param_1[5] != -1) {
    close(param_1[5]);
  }
  param_1[5] = -1;
  (*xmlFree)(param_1);
  return;
}
