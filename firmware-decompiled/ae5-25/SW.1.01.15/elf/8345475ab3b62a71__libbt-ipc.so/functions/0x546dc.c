// 功能：为32位 UUID 补全蓝牙基础 UUID 前缀，生成128位 UUID 的字节表示。
// 名称：uuid_add_bluetooth_prefix
// 地址：0x546dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void uuid_add_bluetooth_prefix(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  param_1[1] = 0x100000;
  param_1[2] = 0x80000080;
  param_1[3] = 0xfb349b5f;
  big_endian_store_32(param_1,0,param_2);
  return;
}
