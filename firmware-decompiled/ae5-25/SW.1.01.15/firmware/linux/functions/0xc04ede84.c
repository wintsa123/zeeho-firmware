// 功能：按 reg32 描述表打印寄存器：循环 seq_printf 输出每个寄存器名及其在基址+偏移处的 32 位值，支持可选前缀字符串。
// 名称：debugfs_print_regs32
// 地址：0xc04ede84
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_print_regs32(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (0 < param_3) {
    iVar2 = 0;
    iVar1 = param_4;
    iVar3 = param_4;
    do {
      if (param_5 != 0) {
        seq_printf(param_1,"%s",param_5,iVar1,iVar3);
      }
      DataSynchronizationBarrier(0xf);
      seq_printf(param_1,"%s = 0x%08x\n",*param_2,*(undefined4 *)(param_2[1] + param_4),iVar3);
      iVar1 = *(int *)(param_1 + 4);
      iVar2 = iVar2 + 1;
    } while ((*(int *)(param_1 + 0xc) != iVar1) && (param_2 = param_2 + 2, param_3 != iVar2));
  }
  return;
}
