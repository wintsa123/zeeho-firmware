// 功能：功能未能确认；可见对 QTextEncoder::fromUnicode 的调用。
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
