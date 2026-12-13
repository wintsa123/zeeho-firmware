// 功能：将 param_2 写入 param_1 偏移 0xa0 处的字段。
// 名称：slot_deviceStateChange
// 地址：0x11deba
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::slot_deviceStateChange(int, unsigned char*) */

void Music::slot_deviceStateChange(int param_1,uchar *param_2)

{
  *(uchar **)(param_1 + 0xa0) = param_2;
  return;
}
