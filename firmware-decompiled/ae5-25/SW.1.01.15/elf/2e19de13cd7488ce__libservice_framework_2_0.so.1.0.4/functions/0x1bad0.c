// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::string、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001bad0
// 地址：0x1bad0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

string * FUN_0001bad0(string *param_1,string *param_2,undefined4 *param_3)

{
  bool bVar1;
  int *piVar2;

  std::__cxx11::string::string(param_1,param_2);
  *(undefined4 *)(param_1 + 0x1c) = param_3[1];
  piVar2 = (int *)*param_3;
  *(int **)(param_1 + 0x18) = piVar2;
  if (piVar2 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return param_1;
}
