// 功能：内部函数：作为内部辅助例程执行数据处理；调用 skb_alloc、FUN_00019070、skb_put、no、FUN_000191b8，使用字符串 "nskb is NULL"，并访问全局量 DAT_0003d2af，按多分支选择处理路径。
// 名称：FUN_00019234
// 地址：0x19234
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int FUN_00019234(int param_1,uint param_2,undefined4 param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte local_2c [4];
  byte abStack_28 [4];

  switch(param_3) {
  case 0:
  case 3:
  case 0xe:
  case 0xf:
    bVar2 = false;
    break;
  case 1:
  case 2:
  case 4:
    bVar2 = true;
    break;
  default:
    return 0;
  }
  iVar3 = skb_alloc((param_2 + 7) * 2);
  if (iVar3 == 0) {
    FUN_00019070("nskb is NULL");
    return 0;
  }
  puVar4 = (undefined1 *)skb_put(iVar3,1);
  *puVar4 = 0xc0;
  DAT_0003d2af = 0;
  bVar8 = DAT_0003d2ac << 3;
  local_2c[0] = bVar8;
  FUN_00019070("We request packet no(%u) to card");
  FUN_00019070("Sending packet with seqno %u and wait %u",DAT_0003d2b0,DAT_0003d2ac);
  if (bVar2) {
    bVar8 = DAT_0003d2b0 ^ 0x80 | bVar8;
    DAT_0003d2b0 = DAT_0003d2b0 + 1 & 7;
    local_2c[0] = bVar8;
  }
  if (DAT_0003d2ae != '\0') {
    bVar8 = bVar8 | 0x40;
    local_2c[0] = bVar8;
  }
  local_2c[1] = (byte)param_3 | (byte)(param_2 << 4);
  local_2c[2] = (byte)((param_2 & 0xfff) >> 4);
  uVar7 = 0xffff;
  local_2c[3] = ~(local_2c[1] + local_2c[2] + bVar8);
  pbVar9 = local_2c;
  do {
    pbVar10 = pbVar9 + 1;
    bVar8 = *pbVar9;
    FUN_000191b8(iVar3,(uint)bVar8);
    if (DAT_0003d2ae != '\0') {
      uVar7 = (uint)*(ushort *)(&DAT_00022428 + ((uVar7 ^ bVar8) & 0xf) * 2) ^ uVar7 >> 4;
      uVar7 = (uint)*(ushort *)(&DAT_00022428 + ((uVar7 ^ bVar8 >> 4) & 0xf) * 2) ^ uVar7 >> 4;
    }
    pbVar9 = pbVar10;
  } while (pbVar10 != abStack_28);
  if (0 < (int)param_2) {
    pbVar9 = (byte *)(param_1 + -1);
    pbVar10 = pbVar9 + param_2;
    do {
      pbVar9 = pbVar9 + 1;
      bVar8 = *pbVar9;
      if (bVar8 == 0xc0) {
        puVar5 = (undefined2 *)skb_put(iVar3,2);
        *puVar5 = 0xdcdb;
      }
      else if (bVar8 < 0xc1) {
        if (bVar8 == 0x11) {
          if (DAT_0003d299 == '\0') {
LAB_00019404:
            pbVar6 = (byte *)skb_put(iVar3,1);
            *pbVar6 = bVar8;
          }
          else {
            puVar5 = (undefined2 *)skb_put(iVar3,2);
            *puVar5 = 0xdedb;
          }
        }
        else {
          if ((bVar8 != 0x13) || (DAT_0003d299 == '\0')) goto LAB_00019404;
          puVar5 = (undefined2 *)skb_put(iVar3,2);
          *puVar5 = 0xdfdb;
        }
      }
      else {
        if (bVar8 != 0xdb) goto LAB_00019404;
        puVar5 = (undefined2 *)skb_put(iVar3,2);
        *puVar5 = 0xdddb;
      }
      if (DAT_0003d2ae != '\0') {
        uVar7 = (uint)*(ushort *)(&DAT_00022428 + ((uVar7 ^ *pbVar9) & 0xf) * 2) ^ uVar7 >> 4;
        uVar7 = uVar7 >> 4 ^ (uint)*(ushort *)(&DAT_00022428 + ((uVar7 ^ *pbVar9 >> 4) & 0xf) * 2);
      }
    } while (pbVar9 != pbVar10);
  }
  if (DAT_0003d2ae != '\0') {
    uVar1 = byte_rev_table[uVar7 >> 8];
    FUN_000191b8(iVar3,byte_rev_table[uVar7 & 0xff]);
    FUN_000191b8(iVar3,uVar1);
  }
  puVar4 = (undefined1 *)skb_put(iVar3,1);
  *puVar4 = 0xc0;
  return iVar3;
}
