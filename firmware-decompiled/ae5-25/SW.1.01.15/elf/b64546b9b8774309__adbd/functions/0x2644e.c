// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_0002644e
// 地址：0x2644e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002644e(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)(*param_1 + *(int *)(param_3 + 4));
  uVar2 = *puVar1;
  *puVar1 = param_2;
  return uVar2;
}
