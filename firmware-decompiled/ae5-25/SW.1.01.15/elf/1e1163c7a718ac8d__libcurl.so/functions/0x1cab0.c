// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001cab0
// 地址：0x1cab0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001cab0(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    do {
      piVar2 = (int *)piVar1[1];
      piVar1[1] = 0;
      (**(code **)(*piVar1 + 0xc))(piVar1,param_2);
      (*DAT_00075874)(piVar1);
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}
