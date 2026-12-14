// 功能：/proc/net/ptype 序列的 next 回调：递增位置，表头后返回首个 packet_type；普通条目沿当前桶链表或跳到下一个非空协议桶返回下一项，末尾返回 NULL。
// 名称：ptype_seq_next
// 地址：0xc063bf10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * ptype_seq_next(undefined4 param_1,ushort *param_2,uint *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;

  uVar4 = *param_3;
  *param_3 = uVar4 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar4);
  if (param_2 == (ushort *)0x1) {
    puVar2 = (undefined4 *)ptype_get_idx(0,0);
    return puVar2;
  }
  puVar2 = *(undefined4 **)(param_2 + 10);
  if (*param_2 == 0x300) {
    if ((puVar2 != &DAT_c0800e8c) ||
       (puVar2 = DAT_c0800e94, (undefined4 **)DAT_c0800e94 != &DAT_c0800e94)) goto LAB_c063bf66;
    iVar5 = 1;
  }
  else {
    uVar4 = *param_2 >> 8 & 0xf;
    if ((undefined4 **)puVar2 != &DAT_c0800e94 + uVar4 * 2) goto LAB_c063bf66;
    iVar5 = uVar4 + 1;
    if (uVar4 == 0xf) {
      return (undefined4 *)0x0;
    }
  }
  puVar3 = &DAT_c0800e94 + iVar5 * 2;
  while( true ) {
    iVar1 = iVar5 * 2;
    iVar5 = iVar5 + 1;
    bVar6 = (&DAT_c0800e94)[iVar1] != puVar3;
    puVar3 = puVar3 + 2;
    puVar2 = (&DAT_c0800e94)[iVar1];
    if (bVar6) break;
    if (iVar5 == 0x10) {
      return (undefined4 *)0x0;
    }
  }
LAB_c063bf66:
  return puVar2 + -5;
}
