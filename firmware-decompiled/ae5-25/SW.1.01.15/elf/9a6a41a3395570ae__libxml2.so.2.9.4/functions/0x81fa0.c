// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlSimpleError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00081fa0
// 地址：0x81fa0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00081fa0(int param_1,undefined4 param_2)

{
  __xmlSimpleError(0x1d,7000,0,0,param_2);
  if ((param_1 != 0) && (*(int *)(param_1 + 0x20) == 0)) {
    *(undefined4 *)(param_1 + 0x20) = 7000;
  }
  return;
}
