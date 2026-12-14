// 功能：参数为 1 时置位正常运行转 OTA 标志，随后清除 0x20005545。
// 名称：FUN_08020ba0
// 地址：0x8020ba0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08020ba0(int param_1)

{
  if (param_1 == 1) {
    DAT_20005556 = 1;
  }
  DAT_20005545 = 0;
  return;
}
