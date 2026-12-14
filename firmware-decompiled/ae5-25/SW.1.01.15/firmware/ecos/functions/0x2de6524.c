// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de6524
// 地址：0x2de6524
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02de6550) */

undefined4 FUN_ram_02de6524(int param_1,int *param_2)

{
  longlong lVar1;

  lVar1 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
  if (*(ulonglong *)(param_1 + 0x20) < lVar1 + 0x8000U) {
    *param_2 = *(int *)(param_1 + 0x20) - (int)lVar1;
  }
  else {
    *param_2 = 0x8000;
  }
  return 0;
}
