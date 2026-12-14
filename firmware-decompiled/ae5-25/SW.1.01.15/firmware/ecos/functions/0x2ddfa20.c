// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02ddfa20
// 地址：0x2ddfa20
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02ddfa62) */

void FUN_ram_02ddfa20(int param_1,int *param_2)

{
  uint uVar1;
  longlong lVar2;

  lVar2 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
  uVar1 = *(uint *)(param_1 + 0x108) + 0x8000;
  if (*(ulonglong *)(param_1 + 0x20) <
      (ulonglong)
      (lVar2 + CONCAT44(*(int *)(param_1 + 0x10c) + (uint)(uVar1 < *(uint *)(param_1 + 0x108)),uVar1
                       ))) {
    *param_2 = *(int *)(param_1 + 0x20) - (int)lVar2;
  }
  else {
    *param_2 = 0x8000;
  }
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  return;
}
