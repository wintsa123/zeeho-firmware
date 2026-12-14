// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4191fbb4，读写参数对象字段，返回处理结果。
// 名称：FUN_4191fc34
// 地址：0x4191fc34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191fc34(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_4191fbb4();
  param_3[1] = 10;
  param_3[2] = 0;
  *param_3 = param_2;
  param_3[3] = uVar1;
  param_3[4] = 0;
  param_3[5] = FUN_4191f794 + 1;
  param_3[6] = FUN_4191f7a0 + 1;
  return 1;
}
