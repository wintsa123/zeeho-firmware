// 功能：内部函数：作为内部辅助例程执行数据处理；调用 h5_snoop_capture、bw_debug、skb_alloc、FUN_0001c3a0、skb_put，使用字符串 "Unknown packet type"，并访问全局量 DAT_00048e0c，按多分支选择处理路径。
// 名称：FUN_0001c5cc
// 地址：0x1c5cc
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int FUN_0001c5cc(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  byte local_2c [4];
  byte abStack_28 [4];

  if (param_4 == 0) {
    uVar6 = 1;
  }
  else {
    uVar6 = 0x61;
  }
  switch(param_3) {
  case 0:
  case 3:
  case 0xe:
  case 0xf:
    bVar2 = false;
    h5_snoop_capture(DAT_00048e0c & 7,param_3 & 0xff,param_1,uVar6);
    break;
  case 1:
  case 2:
  case 4:
    bVar2 = true;
    h5_snoop_capture((DAT_00048e10 & 7) << 4 | DAT_00048e0c & 7,param_3 & 0xff,param_1,uVar6);
    break;
  default:
    bw_debug(stdout,"Unknown packet type");
    return 0;
  }
  iVar3 = skb_alloc((param_2 + 7) * 2);
  if (iVar3 == 0) {
    FUN_0001c3a0("nskb is NULL");
  }
  else {
    puVar4 = (undefined1 *)skb_put(iVar3,1);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0xc0;
    }
    DAT_00048e0f = 0;
    bVar9 = DAT_00048e0c << 3;
    local_2c[0] = bVar9;
    FUN_0001c3a0("We request packet no(%u) to card");
    FUN_0001c3a0("Sending packet with seqno %u and wait %u",DAT_00048e10,DAT_00048e0c);
    if (bVar2) {
      bVar9 = DAT_00048e10 ^ 0x80 | bVar9;
      DAT_00048e10 = DAT_00048e10 + 1 & 7;
      local_2c[0] = bVar9;
    }
    if (DAT_00048e0e != '\0') {
      bVar9 = bVar9 | 0x40;
      local_2c[0] = bVar9;
    }
    local_2c[1] = (byte)param_3 | (byte)(param_2 << 4);
    local_2c[2] = (byte)((param_2 & 0xfff) >> 4);
    uVar7 = 0xffff;
    local_2c[3] = ~(local_2c[1] + local_2c[2] + bVar9);
    pbVar10 = local_2c;
    do {
      pbVar8 = pbVar10 + 1;
      bVar9 = *pbVar10;
      FUN_0001c540(iVar3,(uint)bVar9);
      if (DAT_00048e0e != '\0') {
        uVar7 = (uint)*(ushort *)(&DAT_0002b250 + ((uVar7 ^ bVar9) & 0xf) * 2) ^ uVar7 >> 4;
        uVar7 = (uint)*(ushort *)(&DAT_0002b250 + ((uVar7 ^ bVar9 >> 4) & 0xf) * 2) ^ uVar7 >> 4;
      }
      pbVar10 = pbVar8;
    } while (pbVar8 != abStack_28);
    if (0 < (int)param_2) {
      pbVar10 = (byte *)(param_1 + -1);
      do {
        pbVar10 = pbVar10 + 1;
        bVar9 = *pbVar10;
        if (bVar9 == 0xc0) {
          puVar5 = (undefined2 *)skb_put(iVar3,2);
          if (puVar5 != (undefined2 *)0x0) {
            *puVar5 = 0xdcdb;
          }
        }
        else if (bVar9 < 0xc1) {
          if (bVar9 == 0x11) {
            if (DAT_00048df9 == '\0') {
LAB_0001c7fa:
              pbVar8 = (byte *)skb_put(iVar3,1);
              if (pbVar8 != (byte *)0x0) {
                *pbVar8 = bVar9;
              }
            }
            else {
              puVar5 = (undefined2 *)skb_put(iVar3,2);
              if (puVar5 != (undefined2 *)0x0) {
                *puVar5 = 0xdedb;
              }
            }
          }
          else {
            if ((bVar9 != 0x13) || (DAT_00048df9 == '\0')) goto LAB_0001c7fa;
            puVar5 = (undefined2 *)skb_put(iVar3,2);
            if (puVar5 != (undefined2 *)0x0) {
              *puVar5 = 0xdfdb;
            }
          }
        }
        else {
          if (bVar9 != 0xdb) goto LAB_0001c7fa;
          puVar5 = (undefined2 *)skb_put(iVar3,2);
          if (puVar5 != (undefined2 *)0x0) {
            *puVar5 = 0xdddb;
          }
        }
        if (DAT_00048e0e != '\0') {
          uVar7 = (uint)*(ushort *)(&DAT_0002b250 + ((uVar7 ^ *pbVar10) & 0xf) * 2) ^ uVar7 >> 4;
          uVar7 = uVar7 >> 4 ^
                  (uint)*(ushort *)(&DAT_0002b250 + ((uVar7 ^ *pbVar10 >> 4) & 0xf) * 2);
        }
      } while (pbVar10 != (byte *)((param_2 - 1) + param_1));
    }
    if (DAT_00048e0e != '\0') {
      uVar1 = byte_rev_table[uVar7 >> 8];
      FUN_0001c540(iVar3,byte_rev_table[uVar7 & 0xff]);
      FUN_0001c540(iVar3,uVar1);
    }
    puVar4 = (undefined1 *)skb_put(iVar3,1);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0xc0;
      return iVar3;
    }
  }
  return iVar3;
}
