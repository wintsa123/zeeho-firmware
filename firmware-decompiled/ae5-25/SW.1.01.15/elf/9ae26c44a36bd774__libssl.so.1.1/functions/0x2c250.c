// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、FUN_0002c12c、FUN_000428e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002c250
// 地址：0x2c250
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0002c250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = __errno_location();
  iVar2 = *(int *)(param_1 + 0x7c);
  *piVar1 = 0;
  if (*(int *)(iVar2 + 0xf0) != 0) {
    FUN_0002c12c(param_1);
    iVar2 = *(int *)(param_1 + 0x7c);
  }
  iVar3 = *(int *)(param_1 + 4);
  *(undefined4 *)(iVar2 + 0xfc) = 1;
  iVar2 = (**(code **)(iVar3 + 0x38))(param_1,0x17,0,param_2,param_3,0,param_4);
  if ((iVar2 == -1) && (*(int *)(*(int *)(param_1 + 0x7c) + 0xfc) == 2)) {
    FUN_000428e8(param_1,1);
    iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x38))(param_1,0x17,0,param_2,param_3,0,param_4);
    FUN_000428e8(param_1,0);
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0xfc) = 0;
  }
  return iVar2;
}
