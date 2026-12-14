// 功能：打开 n_tty 线路规程：vzalloc 分配 n_tty_data，初始化 atomic_read_lock 与 output_lock，绑定 tty->disc_data 并调用 n_tty_set_termios 初始化
// 名称：n_tty_open
// 地址：0xc0554eb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 n_tty_open(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte in_Q;

  iVar1 = vzalloc(0x2270);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  *(undefined4 *)(iVar1 + 0x38) = 0xffff8ad0;
  __mutex_init(iVar1 + 0x2258,"&ldata->atomic_read_lock",0xc0848224);
  cVar5 = 0xffffffdb < iVar1 + 0x2240U;
  cVar6 = SCARRY4(iVar1 + 0x2240U,0x24);
  iVar2 = iVar1 + 0x2264;
  cVar3 = iVar2 < 0;
  cVar4 = iVar2 == 0;
  __mutex_init(iVar2,"&ldata->output_lock",0xc0848224);
  *(int *)(param_1 + 0x164) = iVar1;
  *(undefined4 *)(param_1 + 0x174) = 0;
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) & 0xffbfffff;
  n_tty_set_termios(param_1,0,
                    (uint)(byte)(cVar3 << 4 | cVar4 << 3 | cVar5 << 2 | cVar6 << 1 | in_Q) << 0x1b);
  tty_unthrottle(param_1);
  return 0;
}
