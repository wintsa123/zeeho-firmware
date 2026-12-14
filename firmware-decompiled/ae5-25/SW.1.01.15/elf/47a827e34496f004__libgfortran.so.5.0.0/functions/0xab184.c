// 功能：内部函数：作为内部辅助例程执行数据处理；调用 munmap、__errno_location，使用字符串 "munmap"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ab184
// 地址：0xab184
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ab184(undefined4 param_1,int param_2,code *UNRECOVERED_JUMPTABLE,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = munmap(*(void **)(param_2 + 4),*(size_t *)(param_2 + 8));
  if (iVar1 < 0) {
    piVar2 = __errno_location();
                    /* WARNING: Could not recover jumptable at 0x000ab1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_4,"munmap",*piVar2);
    return;
  }
  return;
}
