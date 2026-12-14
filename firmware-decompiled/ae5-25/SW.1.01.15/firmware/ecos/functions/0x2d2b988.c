// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 ",.+-.-/"，并访问全局量 DAT_ram_9c010794，根据条件分支处理。
// 名称：FUN_ram_02d2b988
// 地址：0x2d2b988
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b988(uint param_1)

{
  if (param_1 < 7) {
    DAT_ram_9c010794 = ",.+-.-/"[param_1];
  }
  else {
    DAT_ram_9c010794 = '0';
  }
  return;
}
