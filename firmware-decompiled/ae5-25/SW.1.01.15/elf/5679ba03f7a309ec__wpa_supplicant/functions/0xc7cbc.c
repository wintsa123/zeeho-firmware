// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、callback、FUN_000c7644、s、FUN_000c76f0，使用字符串 "Off-channel: Send Action callback (without_ro…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c7cbc
// 地址：0xc7cbc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c7cbc(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r2;
  code *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r3;
  int iVar12;
  uint uVar13;

  *(undefined4 *)(param_1 + 0xa88) = param_2;
  *(undefined4 *)(param_1 + 0xab8) = 0;
  iVar12 = *(int *)(param_1 + 0xaac);
  *(undefined4 *)(param_1 + 0xaac) = 0;
  FUN_000204c8(2,
               "Off-channel: Send Action callback (without_roc=%d pending_action_tx=%p pending_action_tx_done=%d)"
               ,iVar12,*(undefined4 *)(param_1 + 0xa8c),*(byte *)(param_1 + 0xab0) & 1);
  if ((*(int *)(param_1 + 0xa8c) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 0xab0) << 0x1f))) {
    uVar13 = param_1 + 0xa90;
    iVar1 = FUN_000c7644(param_1,uVar13);
    iVar3 = *(int *)(param_1 + 0xaa4);
    if ((*(int *)(param_1 + 0xa88) == iVar3) || ((iVar3 == 0 || (iVar3 == *(int *)(iVar1 + 0x104))))
       ) {
      uVar6 = *(undefined4 *)(param_1 + 0xa8c);
      iVar12 = iVar1 + 0x50;
      uVar7 = (uint)*(byte *)(param_1 + 0xa9b);
      uVar8 = (uint)*(byte *)(param_1 + 0xa9a);
      uVar9 = (uint)*(byte *)(param_1 + 0xa99);
      uVar10 = (uint)*(byte *)(param_1 + 0xa98);
      FUN_000204c8(2,
                   "Off-channel: Sending pending Action frame to %02x:%02x:%02x:%02x:%02x:%02x using interface %s (pending_action_tx=%p)"
                   ,*(undefined1 *)(param_1 + 0xa96),*(undefined1 *)(param_1 + 0xa97),uVar10,uVar9,
                   uVar8,uVar7,iVar12,uVar6);
      uVar4 = param_1 + 0xa9c;
      pcVar5 = *(code **)(*(int *)(iVar1 + 0x1a8) + 0x114);
      uVar11 = *(uint *)(*(int *)(param_1 + 0xa8c) + 4);
      uVar2 = *(uint *)(*(int *)(param_1 + 0xa8c) + 8);
      iVar3 = *(int *)(param_1 + 0xaa8);
      if ((pcVar5 == (code *)0x0) ||
         (uVar9 = uVar4, uVar7 = uVar11,
         iVar1 = (*pcVar5)(*(undefined4 *)(iVar1 + 0x128),*(undefined4 *)(param_1 + 0xaa4),0,
                           param_1 + 0xa96,uVar13,uVar4,uVar2,uVar11,iVar3), uVar4 = extraout_r2,
         uVar11 = extraout_r3, uVar10 = uVar13, uVar8 = uVar2, iVar12 = iVar3, iVar1 != 0)) {
        FUN_000204c8(2,"Off-channel: Failed to send the pending Action frame",uVar4,uVar11,uVar10,
                     uVar9,uVar8,uVar7,iVar12,uVar6);
        FUN_000c76f0(param_1,param_1 + 0xa96,*(undefined4 *)(*(int *)(param_1 + 0xa8c) + 8),
                     *(undefined4 *)(*(int *)(param_1 + 0xa8c) + 4),2);
      }
    }
    else {
      FUN_000204c8(2,
                   "Off-channel: Pending Action frame TX waiting for another freq=%u (off_channel_freq=%u assoc_freq=%u)"
                   ,iVar3,*(int *)(param_1 + 0xa88),*(int *)(iVar1 + 0x104));
      if ((iVar12 != 0) && (*(int *)(param_1 + 0xa88) == 0)) {
        FUN_000204c8(2,"Off-channel: Schedule remain-on-channel to send Action frame");
        pcVar5 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x11c);
        if ((pcVar5 == (code *)0x0) ||
           (iVar12 = (*pcVar5)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0xaa4),200
                              ), iVar12 < 0)) {
          FUN_000204c8(2,
                       "Off-channel: Failed to request driver to remain on channel (%u MHz) for Action Frame TX"
                       ,*(undefined4 *)(param_1 + 0xaa4));
          return;
        }
        *(undefined4 *)(param_1 + 0xa88) = 0;
        *(undefined4 *)(param_1 + 0xab8) = *(undefined4 *)(param_1 + 0xaa4);
      }
    }
  }
  return;
}
