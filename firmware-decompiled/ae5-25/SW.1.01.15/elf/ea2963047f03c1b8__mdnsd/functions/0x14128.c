// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003345c，使用字符串 "%d-%d-%d-%d.%d %#s"，读写参数对象字段。
// 名称：FUN_00014128
// 地址：0x14128
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00014128(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  uVar1 = FUN_0003345c(param_2 + 1,0x3e,"%d-%d-%d-%d.%d %#s",*(undefined1 *)(param_1 + 0x2ad8),
                       *(undefined1 *)(param_1 + 0x2ad9),*(undefined1 *)(param_1 + 0x2ada),
                       *(undefined1 *)(param_1 + 0x2adb),*(undefined1 *)(param_1 + 0x2adc),
                       param_1 + 0x1a60);
  *param_2 = uVar1;
  return;
}
