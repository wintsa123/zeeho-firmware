// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000230a8、DAT_000230b8，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000110e0
// 地址：0x110e0
// 组件：as_record
// 反编译器：Ghidra 12.2

int FUN_000110e0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = 0;
  puVar2 = &DAT_000230a8;
  while (((puVar2[1] != param_1 || (puVar2[2] != param_2)) || (puVar2[3] != param_3))) {
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 5;
    if (iVar1 == 0x60) {
      return -1;
    }
  }
  (&DAT_000230b8)[iVar1 * 0x14] = 1;
  return iVar1;
}
