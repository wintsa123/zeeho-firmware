// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x14c、0x150，返回处理结果。
// 名称：FUN_418e0c94
// 地址：0x418e0c94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e0c94(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_2 + 0x14c) < 0) || (*(int *)(param_2 + 0x150) < 0)) {
    *(undefined4 *)(param_2 + 0x14c) = 0x16;
    *(undefined4 *)(param_2 + 0x150) = 0x12;
  }
  uVar1 = *(undefined4 *)(param_2 + 0x150);
  *param_1 = *(undefined4 *)(param_2 + 0x14c);
  param_1[1] = uVar1;
  return param_1;
}
