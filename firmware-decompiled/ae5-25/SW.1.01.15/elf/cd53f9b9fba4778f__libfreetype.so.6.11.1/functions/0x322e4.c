// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031b9c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000322e4
// 地址：0x322e4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000322e4(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0x25;
  }
  if (param_2 == (int *)0x0) {
    uVar1 = FUN_00031b9c();
    return uVar1;
  }
  if ((param_4 & 1) != 0) {
    uVar1 = FUN_00031b9c(param_1,0);
    return uVar1;
  }
  if (*param_2 == *(int *)(param_1 + 4)) {
    uVar1 = FUN_00031b9c();
    return uVar1;
  }
  return 0x23;
}
