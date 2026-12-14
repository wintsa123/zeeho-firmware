// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlSimpleError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00078190
// 地址：0x78190
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00078190(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    *(undefined4 *)(param_1 + 0x30) = 0x71a;
  }
  __xmlSimpleError(0x11,2,0,0,param_2,param_2,param_3);
  return;
}
