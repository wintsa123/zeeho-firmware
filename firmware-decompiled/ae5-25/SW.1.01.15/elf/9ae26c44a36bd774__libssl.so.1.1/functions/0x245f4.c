// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x8d8、0x8dc。
// 名称：FUN_000245f4
// 地址：0x245f4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000245f4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x8d8) = *param_2;
  *(undefined4 *)(param_1 + 0x8dc) = uVar1;
  return;
}
