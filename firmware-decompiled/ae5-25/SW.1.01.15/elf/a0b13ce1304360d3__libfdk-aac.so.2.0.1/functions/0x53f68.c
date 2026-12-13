// 功能：功能未能确认；函数体调用了 FUN_0009a504。
// 名称：FUN_00053f68
// 地址：0x53f68
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00053f68(int param_1)

{
  if (*(char *)(param_1 + 2) == '\0') {
    FUN_0009a504(param_1 + 0x14);
    return;
  }
  return;
}
