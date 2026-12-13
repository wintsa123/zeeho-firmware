// 功能：功能未能确认；可见将 0x1000 写入 param_1 偏移 0x30 处的操作。
// 名称：configfs_init_file
// 地址：0xc04cfc60
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_init_file(int param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0x1000;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined **)(param_1 + 0xbc) = &DAT_c06d6f78;
  return;
}
