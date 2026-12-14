// 功能：判断当前是否满足立即发送新数据的条件：比较 send_head、snd_nxt、拥塞窗口与 Nagle 状态。
// 名称：tcp_may_send_now
// 地址：0xc0667438
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_may_send_now(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x194);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  uVar2 = tcp_current_mss();
  iVar3 = *piVar5;
  iVar4 = param_1 + 0xd4;
  if (iVar3 == iVar4) {
    bVar1 = *(byte *)(param_1 + 0x403);
    tcp_init_tso_segs(piVar5,uVar2,iVar3,iVar4,param_4);
    if (((int)((uint)bVar1 << 0x1d) < 0) || (*(int *)(param_1 + 0x398) != *(int *)(param_1 + 0x450))
       ) goto LAB_c066745c;
    if ((int)((uint)*(byte *)(piVar5 + 9) << 0x1f) < 0) goto LAB_c0667464;
    if (uVar2 <= (uint)piVar5[0x15]) goto LAB_c066746a;
    if ((int)((uint)bVar1 << 0x1e) < 0) {
      return 0;
    }
    if ((bVar1 & 0xf) != 0) goto LAB_c066746a;
    iVar3 = *(int *)(param_1 + 0x438);
    if (((iVar3 != 0) && (*(int *)(param_1 + 0x398) - *(int *)(param_1 + 0x39c) < 0)) &&
       (-1 < *(int *)(param_1 + 900) - *(int *)(param_1 + 0x39c))) {
      return 0;
    }
  }
  else {
    tcp_init_tso_segs(piVar5,uVar2,iVar3,iVar4,param_4);
LAB_c066745c:
    if ((int)((uint)*(byte *)(piVar5 + 9) << 0x1f) < 0) {
LAB_c0667464:
      if ((short)piVar5[8] == 1) goto LAB_c0667488;
    }
LAB_c066746a:
    iVar3 = *(int *)(param_1 + 0x438);
  }
  if (*(uint *)(param_1 + 0x470) <=
      (uint)((*(int *)(param_1 + 0x43c) - (*(int *)(param_1 + 0x4cc) + *(int *)(param_1 + 0x4c8))) +
            iVar3)) {
    return 0;
  }
LAB_c0667488:
  iVar3 = piVar5[7];
  if (uVar2 < (uint)piVar5[0x15]) {
    iVar3 = piVar5[6] + uVar2;
  }
  return (uint)~((*(int *)(param_1 + 0x398) + *(int *)(param_1 + 0x3dc)) - iVar3) >> 0x1f;
}
