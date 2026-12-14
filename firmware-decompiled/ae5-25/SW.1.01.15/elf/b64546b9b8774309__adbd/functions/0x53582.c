// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fc74、FUN_00020326、FUN_00040112、FUN_00040172、FUN_0003ffa8，使用字符串 "ex_data.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053582
// 地址：0x53582
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00053582(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_c;

  if (*param_1 == 0) {
    iVar1 = FUN_0003fc74();
    *param_1 = iVar1;
    if (*param_1 == 0) {
      FUN_00020326(0xf,0x66,0x41,"ex_data.c",0x25d);
      return 0;
    }
  }
  local_c = FUN_00040112(*param_1);
  while( true ) {
    if (param_2 < local_c) {
      FUN_00040172(*param_1,param_2,param_3);
      return 1;
    }
    iVar1 = FUN_0003ffa8(*param_1,0);
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  FUN_00020326(0xf,0x66,0x41,"ex_data.c",0x267);
  return 0;
}
