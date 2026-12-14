// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e37918，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e43e8a
// 地址：0x2e43e8a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e43e8a(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = 1;
  if ((param_2 & 1) != 0) {
    uVar1 = 2;
  }
  FUN_ram_02e37918(param_1,0,uVar1);
  if ((param_2 & 2) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  FUN_ram_02e37918(param_1,1,uVar1);
  FUN_ram_02e37918(param_1,5,(param_2 & 4) == 0);
  FUN_ram_02e37918(param_1,3,(param_2 & 0x10) == 0);
  FUN_ram_02e37918(param_1,4,(param_2 >> 5 & 1) == 0);
  return 0;
}
