// 功能：功能未能确认；可见对 up_write、synchronize_sched 的调用。
// 名称：namespace_unlock
// 地址：0xc04a576c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void namespace_unlock(void)

{
  int aiStack_c [2];

  aiStack_c[0] = _DAT_c08448b4;
  if (_DAT_c08448b4 != 0) {
    *(int **)(_DAT_c08448b4 + 4) = aiStack_c;
  }
  _DAT_c08448b4 = 0;
  up_write(&DAT_c08199b4);
  if (aiStack_c[0] == 0) {
    return;
  }
  synchronize_sched();
  group_pin_kill(aiStack_c);
  return;
}
