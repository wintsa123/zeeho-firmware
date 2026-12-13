// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0006a00c
// 地址：0x6a00c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006a00c(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffc1a;
  }
  FUN_000a7aa4();
  return 0;
}
