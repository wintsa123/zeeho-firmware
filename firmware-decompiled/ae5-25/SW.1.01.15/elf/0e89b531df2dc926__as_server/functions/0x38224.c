// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038144、FUN_000381f8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00038224
// 地址：0x38224
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00038224(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x28) = 0x18;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  uVar1 = param_4;
  FUN_00038144();
  if (param_3 == 0) {
    param_3 = param_2;
  }
  else {
  }
  FUN_000381f8(param_1,param_2,param_3,param_4,uVar1);
  return param_1;
}
