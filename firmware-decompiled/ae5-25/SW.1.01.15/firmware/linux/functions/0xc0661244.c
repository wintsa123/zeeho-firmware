// 功能：解析 TCP 首部选项：支持 MSS、窗口缩放、SACK、时间戳、Fast Open 等，把结果填入 tcp_options_received 并返回选项长度。
// 名称：tcp_parse_options
// 地址：0xc0661244
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_parse_options(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;

  iVar9 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x96);
  bVar1 = *(byte *)(iVar9 + 0xc);
  *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) & 0xfe;
  iVar7 = (uint)(bVar1 >> 4) * 4 + -0x14;
  if (0 < iVar7) {
    pbVar8 = (byte *)(iVar9 + 0x14);
    do {
      bVar1 = *pbVar8;
      if (bVar1 == 0) {
        return;
      }
      if (bVar1 == 1) {
        pbVar8 = pbVar8 + 1;
        iVar7 = iVar7 + -1;
      }
      else {
        uVar10 = (uint)pbVar8[1];
        if (uVar10 < 2 || iVar7 < (int)uVar10) {
          return;
        }
        if (bVar1 < 0x23) {
          switch(bVar1) {
          case 2:
            if (((uVar10 == 4) && ((param_3 == 0 & *(byte *)(iVar9 + 0xd) >> 1) != 0)) &&
               (uVar5 = CONCAT11(pbVar8[2],pbVar8[3]), uVar5 != 0)) {
              uVar2 = *(ushort *)(param_2 + 0x14);
              if ((uVar2 != 0) && (uVar2 <= uVar5)) {
                uVar5 = uVar2;
              }
              *(ushort *)(param_2 + 0x16) = uVar5;
            }
            break;
          case 3:
            if ((uVar10 == 3) && ((param_3 == 0 & *(byte *)(iVar9 + 0xd) >> 1) != 0)) {
              bVar1 = pbVar8[2];
              bVar4 = bVar1;
              if (bVar1 < 0xf) {
                bVar4 = bVar1 & 0xf;
              }
              *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 8;
              if (0xe < bVar1) {
                iVar3 = net_ratelimit();
                if (iVar3 == 0) {
                  bVar4 = 0xe;
                }
                else {
                  printk(&DAT_c0786c2c,"tcp_parse_options",bVar4);
                  bVar4 = 0xe;
                }
              }
              *(byte *)(param_2 + 0x11) = *(byte *)(param_2 + 0x11) & 0xf0 | bVar4 & 0xf;
            }
            break;
          case 4:
            if ((uVar10 == 2) && ((param_3 == 0 & *(byte *)(iVar9 + 0xd) >> 1) != 0)) {
              *(undefined1 *)(param_2 + 0x12) = 0;
              *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) & 0xb | 0x10;
            }
            break;
          case 5:
            if (((9 < uVar10) && ((uVar10 - 2 & 7) == 0)) &&
               ((*(byte *)(param_2 + 0x10) & 0xf0) != 0)) {
              *(char *)(param_1 + 0x25) = (char)pbVar8 - (char)iVar9;
            }
            break;
          case 8:
            if ((uVar10 == 10) &&
               ((param_3 == 0 || ((int)((uint)*(byte *)(param_2 + 0x10) << 0x1e) < 0)))) {
              *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 1;
              uVar6 = *(uint *)(pbVar8 + 2);
              *(uint *)(param_2 + 8) =
                   uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18;
              uVar6 = *(uint *)(pbVar8 + 6);
              *(uint *)(param_2 + 0xc) =
                   uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18;
            }
            break;
          case 0x22:
            tcp_parse_fastopen_option
                      (uVar10 - 2,pbVar8 + 2,(*(byte *)(iVar9 + 0xd) & 3) >> 1,param_4,0);
          }
        }
        else if (((bVar1 == 0xfe) && (3 < uVar10)) && (CONCAT11(pbVar8[2],pbVar8[3]) == -0x677)) {
          tcp_parse_fastopen_option
                    (uVar10 - 4,pbVar8 + 4,(*(byte *)(iVar9 + 0xd) & 3) >> 1,param_4,1);
        }
        pbVar8 = pbVar8 + uVar10;
        iVar7 = iVar7 - uVar10;
      }
    } while (0 < iVar7);
  }
  return;
}
