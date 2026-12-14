// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Select_Metrics、FUN_000212b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000213f4
// 地址：0x213f4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000213f4(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  param_1[0x1c] = param_2;
  if (*(int *)(iVar1 + 8) << 0x1f < 0) {
    FT_Select_Metrics();
    FUN_000212b8(param_1);
    return 0;
  }
  iVar1 = (**(code **)(*(int *)(iVar1 + 0x214) + 0x6c))(iVar1,param_2,param_1 + 3);
  if (iVar1 != 0) {
    param_1[0x1c] = -1;
  }
  return iVar1;
}
