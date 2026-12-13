// 功能：功能未能确认；可见对 disableIRQinterrupts、rb_prev 的调用。
// 名称：tcp_prune_ofo_queue.part.0
// 地址：0xc0661a70
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0661ac0) */
/* WARNING: Removing unreachable block (ram,0xc0661b2e) */

undefined4 tcp_prune_ofo_queue_part_0(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int extraout_r1_00;
  int iVar4;
  int iVar5;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar3 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  iRam0000001c = iRam0000001c + 1;
  iVar4 = *(int *)(param_1 + 0xac) >> 3;
  iVar5 = *(int *)(param_1 + 0x4e0);
  do {
    do {
      iVar2 = rb_prev(iVar5,iVar3);
      rb_erase(iVar5,param_1 + 0x4dc);
      iVar4 = iVar4 - *(int *)(iVar5 + 0xac);
      tcp_drop(param_1);
      iVar1 = 0;
      if (iVar2 != 0) {
        iVar1 = iVar4;
      }
      iVar3 = extraout_r1;
      iVar5 = iVar2;
    } while ((iVar2 != 0 && iVar4 != 0) && -1 < iVar1);
    if ((*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) &&
       (iVar3 = *(int *)(param_1 + 0x98), 0xfff < iVar3)) {
      __sk_mem_reclaim(param_1);
      iVar3 = extraout_r1_00;
    }
    iVar4 = *(int *)(param_1 + 0xac) >> 3;
  } while (((*(int *)(param_1 + 0xac) < *(int *)(param_1 + 0x88)) || (DAT_c0802c8c != 0)) &&
          (iVar2 != 0));
  *(int *)(param_1 + 0x4e0) = iVar2;
  if ((*(byte *)(param_1 + 0x464) & 0xf0) != 0) {
    *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) & 0xfb;
    *(undefined1 *)(param_1 + 0x466) = 0;
  }
  return 1;
}
