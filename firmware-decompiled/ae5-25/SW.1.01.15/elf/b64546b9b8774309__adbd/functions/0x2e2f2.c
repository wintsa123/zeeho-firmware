// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e05a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002e2f2
// 地址：0x2e2f2
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0002e2f2(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = param_1;
  if ((int)param_1[2] < 1) {
    puVar1 = (undefined4 *)FUN_0002e05a(param_1,1);
  }
  if (puVar1 != (undefined4 *)0x0) {
    param_1[3] = 0;
    *(int *)*param_1 = param_2;
    param_1[1] = (uint)(param_2 != 0);
  }
  return puVar1 != (undefined4 *)0x0;
}
