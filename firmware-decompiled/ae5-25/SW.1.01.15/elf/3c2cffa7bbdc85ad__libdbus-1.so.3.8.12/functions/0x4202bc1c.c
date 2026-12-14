// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202b968，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202bc1c
// 地址：0x4202bc1c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202bc1c(int param_1)

{
  int iVar1;
  undefined4 local_14;

  iVar1 = (**(code **)(param_1 + 0x34))();
  if (iVar1 != 0) {
    FUN_4202b968(param_1,local_14,iVar1);
  }
  return iVar1 != 0;
}
