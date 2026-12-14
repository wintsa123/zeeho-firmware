// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_FUN_0001a3ec_1_0003e3f0，读写参数对象字段。
// 名称：FUN_0001aa60
// 地址：0x1aa60
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0001aa60(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001a3ec_1_0003e3f0;
  param_1[2] = param_1 + 4;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[8] = param_1 + 10;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xf] = param_1 + 0x11;
  param_1[0x10] = 0;
  param_1[0xe] = 0;
  param_1[0x15] = param_1 + 0x17;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = param_1 + 0x1e;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  return;
}
