// 功能：功能未能确认；终端的打开路径（tty_port_open），调用 tty_port_tty_set、mutex_lock、mutex_unlock。
// 名称：tty_port_open
// 地址：0xc0558a70
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_port_open(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;

  disableIRQinterrupts();
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  enableIRQinterrupts();
  iVar3 = param_1 + 0x7c;
  tty_port_tty_set();
  mutex_lock(iVar3);
  if (-1 < *(int *)(param_1 + 0x74) << 0x1f) {
    disableIRQinterrupts();
    *(uint *)(param_2 + 0x114) = *(uint *)(param_2 + 0x114) & 0xfffffffd;
    pcVar2 = *(code **)(*(int *)(param_1 + 0x54) + 0xc);
    if ((pcVar2 != (code *)0x0) && (iVar1 = (*pcVar2)(param_1,param_2), iVar1 != 0)) {
      mutex_unlock(iVar3);
      return iVar1;
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 1;
  }
  mutex_unlock(iVar3);
  iVar3 = tty_port_block_til_ready(param_1,param_2,param_3);
  return iVar3;
}
