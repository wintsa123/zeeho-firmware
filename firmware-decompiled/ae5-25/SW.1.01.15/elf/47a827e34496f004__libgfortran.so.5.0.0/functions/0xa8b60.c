// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _Unwind_Backtrace，读写参数对象字段。
// 名称：FUN_000a8b60
// 地址：0xa8b60
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000a8b60(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_28 = param_2 + 1;
  uStack_18 = param_5;
  local_14 = 0;
  local_24 = param_1;
  local_20 = param_3;
  local_1c = param_4;
  _Unwind_Backtrace(0xa8b1d,&local_28);
  return local_14;
}
