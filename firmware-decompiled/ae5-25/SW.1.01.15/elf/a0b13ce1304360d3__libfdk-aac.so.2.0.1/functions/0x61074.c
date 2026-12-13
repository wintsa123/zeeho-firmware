// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x154 处的操作。
// 名称：FUN_00061074
// 地址：0x61074
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00061074(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x154) = param_2;
  *(undefined4 *)(param_1 + 0x158) = param_3;
  return 0;
}
