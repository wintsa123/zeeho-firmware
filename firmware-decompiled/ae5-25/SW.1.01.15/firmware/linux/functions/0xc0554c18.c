// 功能：处理并提交 n_tty 回显：比较 echo_head 与 echo_tail，持 output_lock 调用 __process_echoes，必要时唤醒线路规程写任务
// 名称：process_echoes
// 地址：0xc0554c18
// 组件：Linux
// 反编译器：Ghidra 12.2

void process_echoes(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x164);
  if (*(int *)(iVar2 + 0x14) != *(int *)(iVar2 + 0x2254)) {
    mutex_lock(iVar2 + 0x2264);
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0x14);
    iVar1 = __process_echoes(param_1);
    mutex_unlock(iVar2 + 0x2264);
    if (iVar1 != 0) {
      process_echoes_part_0(param_1);
      return;
    }
  }
  return;
}
