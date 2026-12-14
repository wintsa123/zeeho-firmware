// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、FUN_0002c12c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002c184
// 地址：0x2c184
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002c184(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = __errno_location();
  iVar2 = *(int *)(param_1 + 0x7c);
  *piVar1 = 0;
  if (*(int *)(iVar2 + 0xf0) != 0) {
    FUN_0002c12c(param_1);
  }
  (**(code **)(*(int *)(param_1 + 4) + 0x3c))(param_1,0x17,param_2,param_3,param_4);
  return;
}
