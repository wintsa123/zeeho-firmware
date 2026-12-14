// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00012b08、FUN_00014af0、FUN_00012ad8，读写参数对象字段。
// 名称：FUN_00012b22
// 地址：0x12b22
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void FUN_00012b22(int param_1)

{
  *(undefined4 *)(param_1 + 0x1b0c) = 0;
  *(undefined4 *)(param_1 + 0x1b10) = 0;
  *(undefined4 *)(param_1 + 0x1b14) = 0;
  memset((void *)(param_1 + 0x164c),0,0x80);
  memset((void *)(param_1 + 0x18ac),0,0x80);
  FUN_00012b08(param_1 + 0x16e4);
  FUN_00012b08(param_1 + 0x177c);
  FUN_00012b08(param_1 + 0x1814);
  FUN_00012b08(param_1 + 0x1944);
  FUN_00012b08(param_1 + 0x19dc);
  FUN_00012b08(param_1 + 0x1a74);
  FUN_00012b08(param_1 + 0x14c8);
  FUN_00012b08(param_1 + 0x1560);
  FUN_00014af0(param_1 + 0x1b34);
  FUN_00014af0(param_1 + 0x1b38);
  FUN_00014af0(param_1 + 0x1b3c);
  FUN_00012ad8(param_1);
  *(undefined4 *)(param_1 + 0x1b18) = 0;
  return;
}
