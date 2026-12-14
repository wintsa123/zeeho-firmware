// 功能：内部函数：作为内部辅助例程执行数据处理；调用 crc32，读写参数对象字段。
// 名称：FUN_42054d18
// 地址：0x42054d18
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42054d18(int param_1)

{
  undefined4 uVar1;

  uVar1 = crc32(0,0);
  *(undefined4 *)(param_1 + 0x280) = uVar1;
  return;
}
