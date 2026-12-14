// 功能：RX块定时器到期：prb_retire_current_block退休当前块，prb_dispatch_next_block/prb_open_block推进并重设定时器。
// 名称：prb_retire_rx_blk_timer_expired
// 地址：0xc06c0c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void prb_retire_rx_blk_timer_expired(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = (uint)*(ushort *)(param_1 + 0x20e);
  iVar1 = *(int *)(*(int *)(param_1 + 0x200) + uVar2 * 4);
  if (*(char *)(param_1 + 0x20d) == '\0') {
    if ((*(int *)(iVar1 + 0xc) != 0) && (*(int *)(param_1 + 0x23c) != 0)) {
      do {
      } while (*(int *)(param_1 + 0x23c) != 0);
      uVar2 = (uint)*(ushort *)(param_1 + 0x20e);
    }
    if (*(ushort *)(param_1 + 0x212) == uVar2) {
      iVar3 = param_1 + 0x200;
      if (*(char *)(param_1 + 0x20c) == '\0') {
        if (*(int *)(iVar1 + 0xc) != 0) {
          prb_retire_current_block(iVar3,param_1,0x20);
          iVar1 = prb_dispatch_next_block(iVar3,param_1);
          if (iVar1 != 0) {
            return;
          }
        }
      }
      else if (-1 < *(int *)(iVar1 + 8) << 0x1f) {
        prb_open_block(iVar3);
        return;
      }
    }
    mod_timer(param_1 + 0x248,*(int *)(param_1 + 0x244) + -30000);
    *(undefined2 *)(param_1 + 0x212) = *(undefined2 *)(param_1 + 0x20e);
  }
  return;
}
