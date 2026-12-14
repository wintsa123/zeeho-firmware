// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00b09fc0、DAT_00a5aec0，根据条件分支处理，读写参数对象字段，使用常量 0x3cc0、0x400、0x000608f2。
// 名称：FUN_000608ac
// 地址：0x608ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000608ac(undefined4 *param_1,int param_2,int param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;

  if (*(char *)(param_2 + 0xc) == '\0') {
    cVar1 = *(char *)(param_2 + 0xd);
    puVar2 = &DAT_00b09fc0;
  }
  else {
    cVar1 = *(char *)(param_2 + 0xd);
    puVar2 = &DAT_00a5aec0;
  }
  if (cVar1 == '\0') {
    puVar3 = &DAT_00b09fc0;
  }
  else {
    puVar3 = &DAT_00a5aec0;
  }
  (*(code *)*param_1)(param_2 + 0x3cc0,param_3,puVar2,0x400);
                    /* WARNING: Could not recover jumptable at 0x000608f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)param_1[6])(param_2 + 0x4cc0,param_3 + 0x1000,puVar3,0x400);
  return;
}
