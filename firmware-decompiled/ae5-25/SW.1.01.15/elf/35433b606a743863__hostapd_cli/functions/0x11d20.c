// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011cc4、puts。
// 名称：FUN_00011d20
// 地址：0x11d20
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00011d20(char *param_1)

{
  FUN_00011cc4();
  puts(param_1);
  return;
}
