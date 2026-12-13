// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x24 处的操作。
// 名称：FUN_0005b67c
// 地址：0x5b67c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005b67c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  return 0;
}
