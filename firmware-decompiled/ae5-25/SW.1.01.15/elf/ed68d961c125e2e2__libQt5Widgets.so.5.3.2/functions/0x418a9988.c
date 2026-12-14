// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a9454，反编译提示：通过 *piVar1 + 0x44 处的函数指针间接调用。
// 名称：FUN_418a9988
// 地址：0x418a9988
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_418a9988(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  int *piVar1;

  piVar1 = (int *)FUN_418a9454(param_2);
  (**(code **)(*piVar1 + 0x44))(param_1,piVar1,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}
