// 功能：释放tnode：若其子节点仍在使用或处于RCU读者中，则安排call_rcu_sched延迟释放，否则synchronize_sched后直接释放。
// 名称：tnode_free
// 地址：0xc067fc18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void tnode_free(int param_1)

{
  int *piVar1;
  int *piVar2;

  if ((int *)(param_1 + -0x14) != (int *)0x0) {
    piVar1 = (int *)(param_1 + -0x14);
    while( true ) {
      piVar2 = (int *)*piVar1;
      _DAT_c084deb8 = (4 << *(sbyte *)(param_1 + 5)) + _DAT_c084deb8 + 0x1c;
      call_rcu_sched(piVar1,0xc067fe71);
      param_1 = (int)(piVar2 + 5);
      if (piVar2 == (int *)0x0) break;
      piVar1 = piVar2;
    }
  }
  if (_DAT_c084deb8 < 0x80000) {
    return;
  }
  _DAT_c084deb8 = 0;
  synchronize_sched();
  return;
}
