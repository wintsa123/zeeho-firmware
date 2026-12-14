// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462，读写参数对象字段，返回处理结果。
// 名称：FUN_41577ccc
// 地址：0x41577ccc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41577ccc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  *param_1 = *param_2;
  FUN_414d5462();
  param_1[1] = param_2[1];
  FUN_414d5462();
  uVar1 = param_2[2];
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
  param_1[2] = uVar1;
  return param_1;
}
