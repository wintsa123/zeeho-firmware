// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_00027d9a、FUN_000337a0、FUN_0002c104、FUN_00033bd0，使用字符串 "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x TX…"，并访问全局量 LAB_0007e744，根据条件分支处理。
// 名称：FUN_0007e6dc
// 地址：0x7e6dc
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00025f10) */

undefined4
FUN_0007e6dc(int *param_1,undefined1 *param_2,undefined1 *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar3;
  int iVar4;
  undefined4 unaff_lr;

  iVar4 = *param_1;
  iVar1 = FUN_00027d9a();
  if (iVar1 == 0) {
    if (1 < *(uint *)(iVar4 + 0x24)) {
      uVar3 = 0;
      do {
        param_1 = *(int **)(*(int *)(iVar4 + 0x28) + uVar3 * 4);
        iVar1 = FUN_00027d9a(param_1,param_2);
        if (iVar1 != 0) goto LAB_0007e744;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(iVar4 + 0x24));
    }
  }
  else {
LAB_0007e744:
    if (*(int *)(iVar1 + 0x20) << 0x1e < 0) {
      if ((param_4 < 4) ||
         (FUN_000337a0(2,
                       "IEEE 802.1X: %02x:%02x:%02x:%02x:%02x:%02x TX status - version=%d type=%d length=%d - ack=%d"
                       ,*(undefined1 *)(iVar1 + 8),*(undefined1 *)(iVar1 + 9),
                       *(undefined1 *)(iVar1 + 10),*(undefined1 *)(iVar1 + 0xb),
                       *(undefined1 *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0xd),*param_3,param_3[1]
                       ,*(ushort *)(param_3 + 2) << 8 | *(ushort *)(param_3 + 2) >> 8,param_5,
                       unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_lr), param_3[1] != '\x03')
         ) {
        uVar2 = 0;
      }
      else {
        if ((param_3 + 0x51 <= param_3 + param_4) && ((param_3[4] == '\x02' || (param_3[4] == -2))))
        {
          FUN_0002c104(param_1[0x153],*(undefined4 *)(iVar1 + 0x9c),param_5);
        }
        if ((param_5 == 0) && (param_3 + 0x30 <= param_3 + param_4)) {
          FUN_00033bd0(param_1,iVar1 + 8,2,1,"did not Ack EAPOL-Key frame (%scast index=%d)",
                       (int)(char)param_3[0x1f] >> 0x20 & 0x8b898,param_3[0x1f] & 0x7f);
        }
        uVar2 = 1;
      }
      return uVar2;
    }
  }
  uVar2 = FUN_000337a0(2,
                       "Ignore TX status for Data frame to STA %02x:%02x:%02x:%02x:%02x:%02x that is not currently associated"
                       ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  return uVar2;
}
