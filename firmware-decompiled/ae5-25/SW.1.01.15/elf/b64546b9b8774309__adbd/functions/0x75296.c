// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000c5a60，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00075296
// 地址：0x75296
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00075296(code *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_c;

  local_c = 0;
  while( true ) {
    if (param_3 <= local_c) {
      return 1;
    }
    iVar1 = (*param_1)(param_2,&DAT_000c5a60,1);
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return 0;
}
