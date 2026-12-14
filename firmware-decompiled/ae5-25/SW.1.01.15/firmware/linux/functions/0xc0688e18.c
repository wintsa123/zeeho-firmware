// 功能：解码IPv4会话：解析IP头与传输层（TCP/UDP/ICMP）端口/类型到flowi4，供xfrm策略匹配（含分片处理）。
// 名称：_decode_session4
// 地址：0xc0688e18
// 组件：Linux
// 反编译器：Ghidra 12.2

void _decode_session4(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 unaff_r11;

  iVar10 = *(int *)(param_1 + 0xa4);
  uVar4 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  uVar8 = (uint)*(ushort *)(param_1 + 0x98);
  if (uVar4 != 0) {
    iVar5 = *(int *)(uVar4 + 0xc);
  }
  else {
    unaff_r11 = 0;
    iVar5 = 0;
  }
  bVar1 = *(byte *)(iVar10 + uVar8);
  iVar9 = iVar10 + uVar8;
  if (uVar4 != 0) {
    unaff_r11 = *(undefined4 *)(iVar5 + 0xc0);
  }
  __memzero(param_2,0x30,param_3,iVar5,param_4);
  uVar2 = bVar1 & 0xf;
  param_2[2] = *(undefined4 *)(param_1 + 0x88);
  if (param_3 == 0) {
    *param_2 = unaff_r11;
    *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(iVar9 + 9);
    param_2[9] = *(undefined4 *)(iVar9 + 0x10);
    uVar6 = *(undefined4 *)(iVar9 + 0xc);
  }
  else {
    *param_2 = *(undefined4 *)(param_1 + 0x74);
    *(undefined1 *)((int)param_2 + 0xe) = *(undefined1 *)(iVar9 + 9);
    param_2[9] = *(undefined4 *)(iVar9 + 0xc);
    uVar6 = *(undefined4 *)(iVar9 + 0x10);
  }
  param_2[8] = uVar6;
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)(iVar9 + 1);
  if ((*(ushort *)(iVar9 + 6) & 0xff3f) != 0) {
    return;
  }
  bVar1 = *(byte *)(iVar9 + 9);
  iVar5 = (short)uVar2 * 4;
  iVar10 = (short)uVar2 * 4 + uVar8 + iVar10;
  if (bVar1 < 0x34) {
    switch(bVar1) {
    case 1:
      if (*(uint *)(param_1 + 0xa8) <= iVar10 + 2U) {
        uVar4 = *(uint *)(param_1 + 0x54);
        uVar8 = (iVar10 + 2U) - *(uint *)(param_1 + 0xa8);
        if (uVar4 - *(int *)(param_1 + 0x58) < uVar8) {
          if (uVar4 < uVar8) {
            return;
          }
          iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar4) + uVar8);
          if (iVar10 == 0) {
            return;
          }
        }
      }
      iVar10 = *(int *)(param_1 + 0xa4);
      iVar5 = iVar5 + (uint)*(ushort *)(param_1 + 0x98);
      *(undefined1 *)(param_2 + 10) = *(undefined1 *)(iVar10 + iVar5);
      *(undefined1 *)((int)param_2 + 0x29) = *(undefined1 *)(iVar10 + iVar5 + 1);
      break;
    default:
      goto switchD_c0688e98_caseD_2;
    case 6:
    case 0x11:
    case 0x21:
switchD_c0688e98_caseD_6:
      if (*(uint *)(param_1 + 0xa8) <= iVar10 + 4U) {
        uVar4 = *(uint *)(param_1 + 0x54);
        uVar8 = (iVar10 + 4U) - *(uint *)(param_1 + 0xa8);
        if (uVar4 - *(int *)(param_1 + 0x58) < uVar8) {
          if (uVar4 < uVar8) {
            return;
          }
          iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar4) + uVar8);
          if (iVar10 == 0) {
            return;
          }
        }
      }
      iVar5 = iVar5 + (uint)*(ushort *)(param_1 + 0x98);
      puVar7 = (undefined2 *)(*(int *)(param_1 + 0xa4) + iVar5);
      if (param_3 == 0) {
        uVar3 = *(undefined2 *)(*(int *)(param_1 + 0xa4) + iVar5);
        puVar7 = puVar7 + 1;
      }
      else {
        uVar3 = puVar7[1];
      }
      *(undefined2 *)((int)param_2 + 0x2a) = uVar3;
      *(undefined2 *)(param_2 + 10) = *puVar7;
      break;
    case 0x2f:
      if (*(uint *)(param_1 + 0xa8) <= iVar10 + 0xcU) {
        uVar4 = *(uint *)(param_1 + 0x54);
        uVar8 = (iVar10 + 0xcU) - *(uint *)(param_1 + 0xa8);
        if (uVar4 - *(int *)(param_1 + 0x58) < uVar8) {
          if (uVar4 < uVar8) {
            return;
          }
          iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar4) + uVar8);
          if (iVar10 == 0) {
            return;
          }
        }
      }
      iVar5 = iVar5 + (uint)*(ushort *)(param_1 + 0x98);
      iVar10 = *(int *)(param_1 + 0xa4) + iVar5;
      uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0xa4) + iVar5);
      if ((int)(uVar4 << 0x1a) < 0) {
        if ((int)(uVar4 << 0x18) < 0) {
          iVar10 = iVar10 + 4;
        }
        param_2[10] = *(undefined4 *)(iVar10 + 4);
      }
      break;
    case 0x32:
      if (*(uint *)(param_1 + 0xa8) <= iVar10 + 4U) {
        uVar4 = *(uint *)(param_1 + 0x54);
        uVar8 = (iVar10 + 4U) - *(uint *)(param_1 + 0xa8);
        if (uVar4 - *(int *)(param_1 + 0x58) < uVar8) {
          if (uVar4 < uVar8) {
            return;
          }
          iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar4) + uVar8);
          if (iVar10 == 0) {
            return;
          }
        }
      }
      param_2[10] = *(undefined4 *)
                     (iVar5 + *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98));
      break;
    case 0x33:
      if (*(uint *)(param_1 + 0xa8) <= iVar10 + 8U) {
        uVar4 = *(uint *)(param_1 + 0x54);
        uVar8 = (iVar10 + 8U) - *(uint *)(param_1 + 0xa8);
        if (uVar4 - *(int *)(param_1 + 0x58) < uVar8) {
          if (uVar4 < uVar8) {
            return;
          }
          iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar4) + uVar8);
          if (iVar10 == 0) {
            return;
          }
        }
      }
      param_2[10] = *(undefined4 *)
                     (iVar5 + *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 4);
    }
  }
  else {
    if (bVar1 == 0x6c) {
      if (*(uint *)(param_1 + 0xa8) <= iVar10 + 4U) {
        uVar4 = *(uint *)(param_1 + 0x54);
        uVar8 = (iVar10 + 4U) - *(uint *)(param_1 + 0xa8);
        if (uVar4 - *(int *)(param_1 + 0x58) < uVar8) {
          if (uVar4 < uVar8) {
            return;
          }
          iVar10 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) - uVar4) + uVar8);
          if (iVar10 == 0) {
            return;
          }
        }
      }
      uVar2 = *(ushort *)(iVar5 + *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98) + 2);
      param_2[10] = (uint)(uVar2 >> 8) << 0x18 | (uVar2 & 0xff) << 0x10;
      return;
    }
    if ((0x6b < bVar1) && ((bVar1 + 0x7c & 0xfb) == 0)) goto switchD_c0688e98_caseD_6;
switchD_c0688e98_caseD_2:
    param_2[10] = 0;
  }
  return;
}
