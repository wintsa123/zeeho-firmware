// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80000000，返回处理结果。
// 名称：FUN_418cd8be
// 地址：0x418cd8be
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418cd8be(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = *(int **)(param_2 + 0xc);
  if (piVar1 == (int *)0x0) {
    *param_1 = 0;
    param_1[2] = 0x80000000;
  }
  else {
    (**(code **)(*piVar1 + 0x48))(param_1,piVar1,param_2,param_3);
  }
  return param_1;
}
