// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab274、FUN_000ab200、_Unwind_Backtrace，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a8ac8
// 地址：0xa8ac8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000a8ac8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;

  local_2c = param_2 + 1;
  local_1c = param_5;
  local_18 = 0;
  local_28 = param_1;
  local_24 = param_3;
  local_20 = param_4;
  iVar1 = FUN_000ab274(param_1,0x1000,0,0);
  if (iVar1 != 0) {
    FUN_000ab200(param_1,iVar1,0x1000,0,0);
  }
  local_14 = (uint)(iVar1 != 0);
  _Unwind_Backtrace(0xa8a6d,&local_2c);
  return local_18;
}
