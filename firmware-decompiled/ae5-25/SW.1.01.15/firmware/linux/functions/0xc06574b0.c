// 功能：发送单播应答报文（如 TCP RST/ACK）：回显请求 IP 选项，按请求路由方向查找路由，追加数据并推送待发帧，最后释放路由。
// 名称：ip_send_unicast_reply
// 地址：0xc06574b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc065762e) */

void ip_send_unicast_reply
               (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 *param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uStack_b0;
  undefined1 auStack_ac [8];
  undefined4 uStack_a4;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  byte bStack_84;
  undefined1 uStack_83;
  undefined1 uStack_82;
  byte bStack_81;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [8];
  undefined4 auStack_58 [2];
  char cStack_50;
  char cStack_4f;

  uStack_b0 = *(uint *)(param_2 + 0x48) & 0xfffffffe;
  iVar1 = __ip_options_echo(auStack_58);
  if (iVar1 == 0) {
    uStack_98 = 0xffff0000;
    puStack_9c = (undefined1 *)0x0;
    uStack_6c = param_4;
    if ((cStack_50 != '\0') && (puStack_9c = auStack_60, cStack_4f != '\0')) {
      uStack_6c = auStack_58[0];
    }
    uStack_90 = param_6[5];
    uStack_88 = 0;
    uStack_82 = *(undefined1 *)((uint)*(ushort *)(param_2 + 0x98) + *(int *)(param_2 + 0xa4) + 9);
    bStack_84 = *(byte *)(param_6 + 6) & 0x1e;
    uStack_68 = *(undefined4 *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96));
    uStack_70 = param_5;
    bStack_81 = (byte)param_6[2] & 1;
    uStack_83 = 0;
    uStack_80 = 0;
    uStack_8c = 1;
    uStack_78 = 0;
    uStack_74 = 0;
    uStack_a4 = param_4;
    uStack_b0 = ip_route_output_flow(&DAT_c082e2c8,&uStack_90,0);
    if (uStack_b0 < 0xfffff001) {
      *(undefined1 *)(param_1 + 0x1e0) = *(undefined1 *)(param_6 + 6);
      *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_2 + 0x70);
      *(undefined1 *)(param_1 + 0xe1) =
           *(undefined1 *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98) + 9);
      uVar3 = param_6[5];
      *(undefined4 *)(param_1 + 0xd0) = 0x28000;
      *(undefined4 *)(param_1 + 0x140) = uStack_88;
      *(undefined4 *)(param_1 + 0x14) = uVar3;
      iVar1 = ip_append_data_part_0
                        (param_1,&uStack_90,0xc06562fd,*param_6,param_7,0,auStack_ac,&uStack_b0,0x40
                        );
      if (iVar1 == 0) {
        piVar4 = *(int **)(param_1 + 0xd4);
        if (piVar4 != (int *)(param_1 + 0xd4) && piVar4 != (int *)0x0) {
          if (-1 < (int)param_6[4]) {
            uVar2 = (uint)CARRY4(piVar4[0x1b],param_6[3]) + piVar4[0x1b] + param_6[3];
            *(ushort *)(piVar4[0x29] + param_6[4] * 2 + (uint)*(ushort *)((int)piVar4 + 0x96)) =
                 ~(ushort)(uVar2 + (uVar2 >> 0x10 | uVar2 * 0x10000) >> 0x10);
          }
          *(byte *)((int)piVar4 + 0x65) = *(byte *)((int)piVar4 + 0x65) & 0xfc;
          ip_push_pending_frames(param_1,&uStack_90);
        }
      }
      else {
        __ip_flush_pending_frames_constprop_0(param_1 + 0xd4,param_1 + 0x1f8);
      }
      dst_release(uStack_b0);
    }
  }
  return;
}
