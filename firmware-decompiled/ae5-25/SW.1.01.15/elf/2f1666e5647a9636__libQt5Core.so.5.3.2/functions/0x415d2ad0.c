// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTextEncoder::fromUnicode、FUN_414d7bdc、FUN_414d7bbc，操作全局量 DAT_416fbd3c，读写参数对象字段。
// 名称：FUN_415d2ad0
// 地址：0x415d2ad0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d2ad0(int param_1)

{
  int local_18;
  undefined *local_14;

  local_14 = &DAT_416fbd3c;
  local_18 = param_1;
  QTextEncoder::fromUnicode((QString *)&local_18);
  FUN_414d7bdc(&local_14);
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0x7f | (*(int *)(local_18 + 4) == 1) << 7;
  FUN_414d7bbc((QString *)&local_18);
  return;
}
