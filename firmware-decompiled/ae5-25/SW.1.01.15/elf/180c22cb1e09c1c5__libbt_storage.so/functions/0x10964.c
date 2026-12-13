// 功能：功能未能确认。
// 名称：BT_NVM_crc32
// 地址：0x10964
// 组件：libbt_storage.so
// 反编译器：Ghidra 12.2

void BT_NVM_crc32(int param_1,int param_2)

{
  param_2 = param_2 + param_1;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
  }
  return;
}
