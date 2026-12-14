// 功能：进入丢包恢复：标记重传队列中需要重传的 skb 为丢失，调整 ssthresh/cwnd 并修订重排序与恢复点。
// 名称：tcp_enter_loss
// 地址：0xc066426c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_enter_loss(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;

  uVar9 = *(byte *)(param_1 + 0x2d4) & 0x3f;
  if ((((*(byte *)(param_1 + 0x2d4) & 0x3f) == 0 || uVar9 == 1) ||
      (-1 < *(int *)(param_1 + 0x398) - *(int *)(param_1 + 0x53c))) ||
     ((*(ushort *)(param_1 + 0x2d4) & 0xff3f) == 4)) {
    if ((1 << uVar9 & 0xcU) == 0) {
      uVar3 = (*(uint *)(param_1 + 0x470) >> 2) + (*(uint *)(param_1 + 0x470) >> 1);
      if (uVar3 < *(uint *)(param_1 + 0x46c)) {
        uVar3 = *(uint *)(param_1 + 0x46c);
      }
    }
    else {
      uVar3 = *(uint *)(param_1 + 0x46c);
    }
    *(uint *)(param_1 + 0x538) = uVar3;
    uVar1 = (**(code **)(*(int *)(param_1 + 0x2c8) + 0x18))(param_1);
    *(undefined4 *)(param_1 + 0x46c) = uVar1;
    pcVar6 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x24);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(param_1,3);
    }
    iVar7 = *(int *)(param_1 + 0x43c);
    *(undefined4 *)(param_1 + 0x544) = *(undefined4 *)(param_1 + 0x398);
    if (iVar7 == 0) {
      iVar7 = -1;
    }
    *(int *)(param_1 + 0x548) = iVar7;
  }
  piVar10 = (int *)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x470) = 1;
  if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
    *(undefined4 *)(param_1 + 0x4cc) = 0;
  }
  piVar8 = *(int **)(param_1 + 0xd4);
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  uVar3 = (uint)(piVar10 != piVar8 && piVar8 != (int *)0x0);
  *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  if (piVar10 != piVar8 && piVar8 != (int *)0x0) {
    uVar3 = *(byte *)((int)piVar8 + 0x25) & 1;
    if ((*(byte *)((int)piVar8 + 0x25) & 1) == 0) {
      *(uint *)(param_1 + 0x4d4) = uVar3;
      *(uint *)(param_1 + 0x4d8) = uVar3;
      do {
        while( true ) {
          if (piVar8 == *(int **)(param_1 + 0x194)) goto LAB_c06643cc;
          bVar2 = *(byte *)((int)piVar8 + 0x25);
          uVar4 = (uint)bVar2;
          if ((~uVar4 & 1) != 0 || uVar3 != 0) break;
          *(byte *)((int)piVar8 + 0x25) = bVar2 & 0xf9;
          piVar8 = (int *)*piVar8;
joined_r0xc0664370:
          if (piVar10 == piVar8) goto LAB_c06643cc;
        }
        if ((-1 < (int)(uVar4 << 0x1d)) || ((uVar4 & 6) == 6)) {
          *(uint *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) + (uint)*(ushort *)(piVar8 + 8);
          bVar2 = *(byte *)((int)piVar8 + 0x25);
        }
        *(byte *)((int)piVar8 + 0x25) = bVar2 & 0xf8 | 4;
        *(uint *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) + (uint)*(ushort *)(piVar8 + 8);
        *(int *)(param_1 + 0x534) = piVar8[7];
        piVar8 = (int *)*piVar8;
      } while (piVar8 != piVar10);
LAB_c06643cc:
      if (*(uint *)(param_1 + 0x438) < (uint)(*(int *)(param_1 + 0x4cc) + *(int *)(param_1 + 0x4c8))
         ) {
        warn_slowpath_null("net/ipv4/tcp_input.c",0x7e6);
      }
      if ((*(byte *)(param_1 + 0x2d4) & 0x3f) < 2) {
        *(undefined4 *)(param_1 + 0x44c) = 0;
      }
      pcVar6 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x20);
      if (pcVar6 != (code *)0x0) {
        (*pcVar6)(param_1,4);
      }
      if ((int)((uint)*(byte *)(param_1 + 0x44a) << 0x1f) < 0) {
        *(byte *)(param_1 + 0x44a) = *(byte *)(param_1 + 0x44a) | 2;
      }
      *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(param_1 + 900);
      *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0 | 4;
      if (uVar9 < 3) {
        bVar5 = *(int *)(param_1 + 0x2fc) == 0;
      }
      else {
        bVar5 = false;
        if (*(char *)(param_1 + 0x2d5) != '\0') {
          bVar5 = *(int *)(param_1 + 0x2fc) == 0;
        }
      }
      *(byte *)(param_1 + 0x403) = *(byte *)(param_1 + 0x403) & 0x7f | bVar5 << 7;
      return;
    }
    disableIRQinterrupts();
    iRam00000080 = iRam00000080 + 1;
    piVar8 = *(int **)(param_1 + 0xd4);
    uVar3 = 1;
    *(undefined4 *)(param_1 + 0x4cc) = 0;
    *(undefined4 *)(param_1 + 0x4d0) = 0;
    *(byte *)(param_1 + 0x402) = *(byte *)(param_1 + 0x402) | 2;
  }
  *(undefined4 *)(param_1 + 0x4d4) = 0;
  *(undefined4 *)(param_1 + 0x4d8) = 0;
  goto joined_r0xc0664370;
}
