// 功能：内部函数：作为内部辅助例程执行数据处理；调用 crc32，读写参数对象字段。
// 名称：FUN_00014c58
// 地址：0x14c58
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00014c58(int param_1)

{
  undefined4 uVar1;

  uVar1 = crc32(0,0);
  *(undefined4 *)(param_1 + 0x288) = uVar1;
  return;
}
