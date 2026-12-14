// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000883fc，读写参数对象字段，返回处理结果。
// 名称：FUN_0006acf8
// 地址：0x6acf8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0006acf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;

  dVar1 = (double)FUN_000883fc(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_3,
                               param_4,param_4);
  return SUB84(dVar1 * 0.0009765625,0);
}
