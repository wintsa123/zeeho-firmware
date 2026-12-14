// 功能：停止控制台输出：down console_sem 后置 console_stopped 标志，禁止后续 console_unlock 输出。
// 名称：console_stop
// 地址：0xc043de58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void console_stop(int param_1)

{
  down(&DAT_c080a5c8);
  if (_DAT_c08397d4 == 0) {
    _DAT_c08397d8 = 1;
    _DAT_c08397dc = 1;
  }
  *(ushort *)(param_1 + 0x28) = *(ushort *)(param_1 + 0x28) & 0xfffb;
  console_unlock();
  return;
}
