// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_0006ec50，使用字符串 "tb_asnmth.c"，并访问全局量 DAT_000e4df4，根据条件分支处理。
// 名称：FUN_0006fa22
// 地址：0x6fa22
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fa22(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = 0;
  local_14 = 0;
  local_10 = param_2;
  local_c = param_3;
  FUN_000295ac(9,0x1e,"tb_asnmth.c",0xeb);
  FUN_0006ec50(DAT_000e4df4,0x6f98f,&local_18);
  if (local_18 != 0) {
    *(int *)(local_18 + 0x58) = *(int *)(local_18 + 0x58) + 1;
  }
  *param_1 = local_18;
  FUN_000295ac(10,0x1e,"tb_asnmth.c",0xf4);
  return local_14;
}
