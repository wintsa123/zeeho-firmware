// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186dff2，读写参数对象字段，返回处理结果。
// 名称：FUN_418b9988
// 地址：0x418b9988
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418b9988(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = param_2[2];
  FUN_4186dff2();
  param_1[3] = param_2[3];
  FUN_4186dff2();
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 4);
  return param_1;
}
