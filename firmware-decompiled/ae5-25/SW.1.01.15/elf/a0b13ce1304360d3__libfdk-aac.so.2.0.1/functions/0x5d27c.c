// 功能：功能未能确认；函数体调用了 FUN_0009a504。
// 名称：FUN_0005d27c
// 地址：0x5d27c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005d27c(int param_1)

{
  if (*(char *)(param_1 + 0xb) == '\0') {
    FUN_0009a504(param_1 + 0x28);
    return;
  }
  return;
}
