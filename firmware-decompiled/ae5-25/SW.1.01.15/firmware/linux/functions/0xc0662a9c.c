// 功能：功能未能确认；可见对 tcp_current_mss、tcp_skb_mark_lost_uncond_verify 的调用。
// 名称：tcp_simple_retransmit
// 地址：0xc0662a9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_simple_retransmit(int param_1)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int *piVar7;
  uint uVar8;

  uVar3 = tcp_current_mss();
  uVar8 = *(uint *)(param_1 + 0x4c8);
  piVar1 = (int *)(param_1 + 0xd4);
  piVar7 = (int *)*piVar1;
  if (piVar7 == piVar1) {
    *(undefined4 *)(param_1 + 0x4d4) = 0;
  }
  else {
    do {
      if (*(int **)(param_1 + 0x194) == piVar7) break;
      if (*(ushort *)(piVar7 + 8) == 1) {
        uVar4 = piVar7[0x15];
      }
      else {
        uVar4 = (uint)*(ushort *)((int)piVar7 + 0x22);
      }
      if ((uVar3 < uVar4) && (bVar2 = *(byte *)((int)piVar7 + 0x25), (bVar2 & 1) == 0)) {
        if ((bVar2 & 2) != 0) {
          *(byte *)((int)piVar7 + 0x25) = bVar2 & 0xfd;
          *(uint *)(param_1 + 0x43c) = *(int *)(param_1 + 0x43c) - (uint)*(ushort *)(piVar7 + 8);
        }
        tcp_skb_mark_lost_uncond_verify(param_1,piVar7);
      }
      piVar7 = (int *)*piVar7;
    } while (piVar7 != piVar1);
    uVar3 = *(uint *)(param_1 + 0x4c8);
    *(undefined4 *)(param_1 + 0x4d4) = 0;
    if (uVar8 != uVar3) {
      if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
        uVar4 = *(uint *)(param_1 + 0x438);
        iVar5 = *(int *)(param_1 + 0x4cc);
        uVar8 = uVar3;
        if (uVar3 == 0) {
          uVar8 = 1;
        }
        if (uVar4 <= uVar8) {
          uVar8 = uVar4;
        }
        if (uVar4 < uVar8 + iVar5) {
          iVar5 = uVar4 - uVar8;
          *(int *)(param_1 + 0x4cc) = iVar5;
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0x4cc);
        uVar4 = *(uint *)(param_1 + 0x438);
      }
      if (uVar4 < iVar5 + uVar3) {
        warn_slowpath_null("net/ipv4/tcp_input.c",0xa9b);
      }
      uVar3 = *(byte *)(param_1 + 0x2d4) & 0x3f;
      if (uVar3 != 4) {
        *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(param_1 + 900);
        if ((1 << uVar3 & 0xcU) == 0) {
          uVar3 = (*(uint *)(param_1 + 0x470) >> 2) + (*(uint *)(param_1 + 0x470) >> 1);
          if (uVar3 < *(uint *)(param_1 + 0x46c)) {
            uVar3 = *(uint *)(param_1 + 0x46c);
          }
        }
        else {
          uVar3 = *(uint *)(param_1 + 0x46c);
        }
        *(uint *)(param_1 + 0x46c) = uVar3;
        *(undefined4 *)(param_1 + 0x538) = 0;
        *(undefined4 *)(param_1 + 0x544) = 0;
        pcVar6 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x20);
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)(param_1,4);
        }
        *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0 | 4;
      }
      tcp_xmit_retransmit_queue(param_1);
      return;
    }
  }
  return;
}
