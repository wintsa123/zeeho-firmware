// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021a40、android::RefBase::incStrong，操作全局量 DAT_000404d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021a6c
// 地址：0x21a6c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int * FUN_00021a6c(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00021a40(*param_3,DAT_000404d0,param_3,&DAT_000404d0,param_4);
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  else {
    iVar1 = *param_2;
    *param_1 = (int)param_2;
    android::RefBase::incStrong((void *)(*(int *)(iVar1 + -0xc) + (int)param_2));
  }
  return param_1;
}
