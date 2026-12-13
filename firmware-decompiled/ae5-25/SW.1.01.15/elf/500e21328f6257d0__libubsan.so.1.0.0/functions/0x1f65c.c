// 功能：功能未能确认；可见将 1 写入 DAT_000c2abc 的操作。
// 名称：FUN_0001f65c
// 地址：0x1f65c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001f65c(int param_1)

{
  while (FUN_0001f4a4(param_1), *(char *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc)) != '\0')
  {
    FUN_0001f554(param_1);
  }
  if (DAT_000c2abc < 1) {
    DAT_000c2abc = 1;
  }
  return;
}
