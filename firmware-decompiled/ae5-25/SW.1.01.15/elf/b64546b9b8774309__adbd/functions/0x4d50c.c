// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fa24、FUN_000795e4、FUN_0003dcba、FUN_00022804，使用字符串 "%*sPath Length Constraint:"，并访问全局量 DAT_000c2e2c，根据条件分支处理。
// 名称：FUN_0004d50c
// 地址：0x4d50c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d50c(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0003fa24(param_3,"%*sPath Length Constraint: ",param_4,&DAT_000c2e2c);
  if (*param_2 == 0) {
    FUN_0003fa24(param_3,"infinite");
  }
  else {
    FUN_000795e4(param_3,*param_2);
  }
  FUN_0003dcba(param_3,&DAT_000c2e58);
  FUN_0003fa24(param_3,"%*sPolicy Language: ",param_4,&DAT_000c2e2c);
  FUN_00022804(param_3,*(undefined4 *)param_2[1]);
  FUN_0003dcba(param_3,&DAT_000c2e58);
  if ((*(int *)(param_2[1] + 4) != 0) && (*(int *)(*(int *)(param_2[1] + 4) + 8) != 0)) {
    FUN_0003fa24(param_3,"%*sPolicy Text: %s\n",param_4,&DAT_000c2e2c,
                 *(undefined4 *)(*(int *)(param_2[1] + 4) + 8));
  }
  return 1;
}
