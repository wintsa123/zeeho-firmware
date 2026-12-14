// 功能：实现 phydm_fill_fw_dig_info：处理相关业务逻辑；读写参数对象字段，使用常量 0x5ed5、0x5ee1、0x5ee2。
// 名称：phydm_fill_fw_dig_info
// 地址：0xd4f80
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fill_fw_dig_info(int param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  *(undefined1 *)(param_1 + 0x5ed5) = *param_2;
  *param_4 = *(undefined1 *)(param_1 + 0x5ee1);
  param_4[1] = *(undefined1 *)(param_1 + 0x5ee2);
  param_4[2] = *(undefined1 *)(param_1 + 0x11a9);
  *param_3 = 2;
  return;
}
