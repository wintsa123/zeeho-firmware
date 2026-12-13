// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0008a68c
// 地址：0x8a68c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008a68c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00094248(param_1 + 0x100);
  return;
}
