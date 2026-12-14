// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006d180。
// 名称：FUN_0006d198
// 地址：0x6d198
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006d198(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  ushort local_c;
  ushort local_a;
  uint uStack_8;

  _local_c = CONCAT22((ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff,
                      (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff);
  uStack_8 = param_3;
  FUN_0006d180(param_1,&local_c,4,param_4,param_1);
  return;
}
