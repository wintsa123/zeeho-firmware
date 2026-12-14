// 功能：处理输入信号字符：若 NOFLSH 未置位则丢弃输入/回显缓冲并 flush 驱动，随后向进程组发送信号
// 名称：isig
// 地址：0xc05548c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void isig(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if ((*(uint *)(param_2 + 0x7c) & 0x80) != 0) {
    __isig();
    return;
  }
  iVar2 = *(int *)(param_2 + 0x164);
  iVar3 = param_2 + 0x58;
  up_read(iVar3);
  down_write(iVar3);
  __isig(param_1,param_2);
  mutex_lock(iVar2 + 0x2264);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x2254) = 0;
  mutex_unlock(iVar2 + 0x2264);
  tty_driver_flush_buffer(param_2);
  puVar1 = *(undefined4 **)(param_2 + 0x164);
  puVar1[2] = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[0x891] = 0;
  puVar1[0x892] = 0;
  *(byte *)((int)puVar1 + 0x41) = *(byte *)((int)puVar1 + 0x41) & 0xfd;
  __memzero(puVar1 + 0x411,0x200);
  *(byte *)((int)puVar1 + 0x41) = *(byte *)((int)puVar1 + 0x41) & 0xdf;
  if ((*(int *)(param_2 + 0x138) == 0) ||
     (-1 < (int)((uint)*(byte *)(*(int *)(param_2 + 0x138) + 0x12d) << 0x1f))) {
    up_write(iVar3);
    down_read(iVar3);
    return;
  }
  n_tty_packet_mode_flush_part_0(param_2);
  up_write(iVar3);
  down_read(iVar3);
  return;
}
