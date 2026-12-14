// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_4202c4c8、FUN_420266fc、FUN_42021850，根据条件分支处理，返回处理结果。
// 名称：FUN_42021888
// 地址：0x42021888
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_42021888(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = thunk_FUN_4202c4c8(param_2);
  if (iVar1 != 0) {
    FUN_420266fc(param_2);
    FUN_42021850(param_1,iVar1);
  }
  return iVar1 != 0;
}
