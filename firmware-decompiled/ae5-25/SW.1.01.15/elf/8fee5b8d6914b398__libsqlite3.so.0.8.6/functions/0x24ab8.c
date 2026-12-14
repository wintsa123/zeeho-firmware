// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024944，根据条件分支处理，返回处理结果。
// 名称：FUN_00024ab8
// 地址：0x24ab8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00024ab8(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 != 0 && param_1 != 0) {
    uVar1 = FUN_00024944();
    return uVar1;
  }
  if (param_1 == param_2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
