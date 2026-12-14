// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00030144，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001425c
// 地址：0x1425c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001425c(undefined4 *param_1,code *param_2,undefined4 param_3)

{
  if (param_1 != &DAT_00030144) {
    do {
      (*param_2)(param_1[3],param_1 + 4,param_3);
      FUN_0001425c(*param_1,param_2,param_3);
      param_1 = (undefined4 *)param_1[1];
    } while (param_1 != &DAT_00030144);
  }
  return;
}
