// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x45 处的操作。
// 名称：FUN_00027830
// 地址：0x27830
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00027830(int param_1)

{
  if ((*(char *)(param_1 + 0x45) != '\0') && (*(int *)(param_1 + 0xa8) == 0)) {
    *(undefined1 *)(param_1 + 0x45) = 0;
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + -1;
  }
  *(undefined4 *)(param_1 + 0x34) = 7;
  FUN_000277f0(param_1,7);
  return 7;
}
