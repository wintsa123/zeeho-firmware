// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001af2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001afe8
// 地址：0x1afe8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_0001afe8(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  byte bVar1;
  uint uVar2;
  undefined4 local_18;
  undefined4 uStack_14;

  bVar1 = *(byte *)(param_1 + 0x14);
  if (((bVar1 & 1) == 0) && ((param_3 == 4 || (param_3 == 5)))) {
    FUN_0001af2c(&local_18,*(undefined4 *)(param_1 + 8),param_2,param_3);
    *param_5 = local_18;
    param_5[1] = uStack_14;
    return bVar1 & 1;
  }
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    return 0x30;
  }
                    /* WARNING: Could not recover jumptable at 0x0001b010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x38))();
  return uVar2;
}
