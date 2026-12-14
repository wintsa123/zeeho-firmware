// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198210e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41982168
// 地址：0x41982168
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41982168(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;

  puVar1 = (uint *)*param_1;
  if (1 < *puVar1) {
    FUN_4198210e(param_1,puVar1[1],*puVar1,puVar1,param_4);
  }
  return *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4;
}
