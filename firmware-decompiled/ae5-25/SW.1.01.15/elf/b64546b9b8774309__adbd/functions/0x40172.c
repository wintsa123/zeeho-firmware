// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00040172
// 地址：0x40172
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040172(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (((param_1 == (int *)0x0) || (param_2 < 0)) || (*param_1 <= param_2)) {
    uVar1 = 0;
  }
  else {
    puVar2 = (undefined4 *)(param_2 * 4 + param_1[1]);
    *puVar2 = param_3;
    uVar1 = *puVar2;
  }
  return uVar1;
}
