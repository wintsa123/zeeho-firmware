// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02da36c2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d85648
// 地址：0x2d85648
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d85676) */

undefined4 FUN_ram_02d85648(int param_1)

{
  longlong lVar1;

  if (((*(int *)(*(int *)(param_1 + 0x20) + 200) == -1) &&
      (*(int *)(*(int *)(param_1 + 0x20) + 0xcc) == -1)) ||
     (lVar1 = FUN_ram_02da36c2(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x140),
                               *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x144)), lVar1 < 1)) {
    return 1;
  }
  return 4;
}
