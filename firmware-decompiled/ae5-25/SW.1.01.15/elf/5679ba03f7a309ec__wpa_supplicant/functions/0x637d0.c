// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00066592，使用字符串 "Cancel OSU fetch"，读写参数对象字段。
// 名称：FUN_000637d0
// 地址：0x637d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000637d0(int param_1)

{
  FUN_000204c8(2,"Cancel OSU fetch");
  FUN_00066592(param_1);
  *(ushort *)(param_1 + 0xd18) = *(ushort *)(param_1 + 0xd18) & 0xfe3d;
  return;
}
