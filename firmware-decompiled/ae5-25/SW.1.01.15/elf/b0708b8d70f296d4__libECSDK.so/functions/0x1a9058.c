// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001a9058
// 地址：0x1a9058
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001a9090) */
/* WARNING: Removing unreachable block (ram,0x001a9094) */
/* WARNING: Removing unreachable block (ram,0x001a9098) */

undefined4 FUN_001a9058(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  int iVar1;

  iVar1 = (**(code **)(param_1 + ((*(int *)(param_1 + 0x1a8) == param_2) + 0x70) * 4))();
  *param_5 = iVar1;
  if (iVar1 < 0) {
    return 0x37;
  }
  return 0;
}
