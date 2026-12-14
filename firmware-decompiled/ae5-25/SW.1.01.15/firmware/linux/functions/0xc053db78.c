// 功能：把一行二进制数据格式化成十六进制转储文本：支持 1/2/4/8 字节分组、可选 ASCII 列及重复行压缩（'*'），返回写入缓冲区的长度。
// 名称：hex_dump_to_buffer
// 地址：0xc053db78
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * hex_dump_to_buffer(ulonglong *param_1,byte *param_2,byte *param_3,uint param_4,char *param_5,
                         byte *param_6,char param_7)

{
  byte *pbVar1;
  ulonglong uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  ulonglong *puVar12;
  byte bVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  byte *pbStack_3c;
  byte *pbStack_34;

  if (((uint)(param_3 + -0x10) & 0xffffffef) == 0) {
    iVar14 = (int)param_3 * 2 + 1;
  }
  else {
    param_3 = (byte *)0x10;
    iVar14 = 0x21;
  }
  pbVar11 = param_3;
  if (param_2 <= param_3) {
    pbVar11 = param_2;
  }
  pcVar7 = param_5;
  if (param_4 == 0) {
    if (param_6 == (byte *)0x0) {
LAB_c053dbc0:
      pbStack_3c = param_3 + iVar14;
      param_4 = 1;
      pbStack_34 = pbVar11;
      goto joined_r0xc053dbc6;
    }
    if (pbVar11 == (byte *)0x0) {
      pbVar11 = (byte *)0x0;
      goto LAB_c053dd30;
    }
LAB_c053dbf4:
    pbStack_3c = param_3 + iVar14;
    param_4 = 1;
    pbStack_34 = pbVar11;
LAB_c053dbf6:
    if ((byte *)0x1 < param_6) {
      bVar13 = (byte)*param_1;
      *param_5 = "0123456789abcdef"[bVar13 >> 4];
      if (param_6 == (byte *)0x2) {
        pcVar7 = param_5 + 1;
      }
      else {
        pbVar8 = (byte *)0x3;
        puVar12 = param_1;
        do {
          pbVar6 = pbVar8 + 1;
          pbVar10 = pbVar8 + -1;
          pcVar7[1] = "0123456789abcdef"[bVar13 & 0xf];
          if (param_6 < pbVar6) goto LAB_c053dc70;
          pcVar7[2] = ' ';
          if (pbVar8 == (byte *)((int)pbVar11 * 3)) {
            pcVar7 = param_5 + (int)pbVar10;
            goto LAB_c053dd42;
          }
          if (param_6 < pbVar8 + 2) {
            pcVar7 = param_5 + (int)pbVar8;
            goto LAB_c053dc74;
          }
          puVar12 = (ulonglong *)((int)puVar12 + 1);
          bVar13 = *(byte *)puVar12;
          pbVar8 = pbVar8 + 3;
          pcVar7 = pcVar7 + 3;
          *pcVar7 = "0123456789abcdef"[bVar13 >> 4];
        } while (pbVar8 <= param_6);
        pcVar7 = param_5 + (int)pbVar6;
      }
    }
  }
  else {
    bVar15 = param_4 == 8;
    if ((int)param_4 < 9) {
      bVar15 = (param_4 - 1 & param_4) == 0;
    }
    if (!bVar15) {
LAB_c053dbe2:
      if (param_6 == (byte *)0x0) goto LAB_c053dbc0;
      if (pbVar11 == (byte *)0x0) {
LAB_c053dd30:
        *param_5 = '\0';
        return pbVar11;
      }
      goto LAB_c053dbf4;
    }
    uVar16 = __aeabi_uidivmod(pbVar11,param_4);
    pbStack_34 = (byte *)uVar16;
    if ((int)((ulonglong)uVar16 >> 0x20) != 0) goto LAB_c053dbe2;
    iVar3 = __divsi3(param_3,param_4);
    pbStack_3c = (byte *)(iVar3 + iVar14);
    if (param_6 == (byte *)0x0) goto joined_r0xc053dbc6;
    if (pbVar11 == (byte *)0x0) goto LAB_c053dd30;
    if (param_4 != 8) {
      if (param_4 == 4) {
        if ((int)pbStack_34 < 1) goto LAB_c053deec;
        pcVar9 = "";
        pbVar10 = (byte *)0x0;
        pbVar8 = (byte *)0x0;
        pbVar6 = param_6;
        puVar12 = param_1;
        do {
          uVar2 = *puVar12;
          pbVar8 = pbVar8 + 1;
          puVar12 = (ulonglong *)((int)puVar12 + 4);
          pbVar4 = (byte *)snprintf(pcVar7,(size_t)pbVar6,"%s%8.8x",pcVar9,(uint)uVar2);
          pcVar9 = " ";
          bVar15 = pbVar6 <= pbVar4;
          pbVar10 = pbVar10 + (int)pbVar4;
          pcVar7 = param_5 + (int)pbVar10;
          pbVar6 = param_6 + -(int)pbVar10;
          if (bVar15) goto joined_r0xc053dbc6;
        } while (pbVar8 != pbStack_34);
        goto LAB_c053dd42;
      }
      if (param_4 == 2) {
        if ((int)pbStack_34 < 1) goto LAB_c053deec;
        pcVar9 = "";
        pbVar10 = (byte *)0x0;
        pbVar8 = param_6;
        puVar12 = param_1;
        do {
          uVar2 = *puVar12;
          puVar12 = (ulonglong *)((int)puVar12 + 2);
          pbVar6 = (byte *)snprintf(pcVar7,(size_t)pbVar8,"%s%4.4x",pcVar9,(uint)(ushort)uVar2);
          pcVar9 = " ";
          bVar15 = pbVar8 <= pbVar6;
          pbVar10 = pbVar10 + (int)pbVar6;
          pcVar7 = param_5 + (int)pbVar10;
          pbVar8 = param_6 + -(int)pbVar10;
          if (bVar15) goto joined_r0xc053dbc6;
        } while (puVar12 != (ulonglong *)((int)param_1 + (int)pbStack_34 * 2));
        pcVar7 = param_5 + (int)pbVar10;
        goto LAB_c053dd42;
      }
      goto LAB_c053dbf6;
    }
    if ((int)pbStack_34 < 1) {
LAB_c053deec:
      pbVar10 = (byte *)0x0;
    }
    else {
      pcVar9 = "";
      pbVar10 = (byte *)0x0;
      pbVar8 = (byte *)0x0;
      pbVar6 = param_6;
      puVar12 = param_1;
      do {
        uVar2 = *puVar12;
        pbVar8 = pbVar8 + 1;
        puVar12 = puVar12 + 1;
        pbVar4 = (byte *)snprintf(pcVar7,(size_t)pbVar6,"%s%16.16llx",pcVar9,uVar2);
        pcVar9 = " ";
        bVar15 = pbVar6 <= pbVar4;
        pbVar10 = pbVar10 + (int)pbVar4;
        pcVar7 = param_5 + (int)pbVar10;
        pbVar6 = param_6 + -(int)pbVar10;
        if (bVar15) goto joined_r0xc053dbc6;
      } while (pbStack_34 != pbVar8);
    }
LAB_c053dd42:
    if (param_7 == '\0') {
      pbVar11 = pbVar10;
      param_5 = pcVar7;
      goto LAB_c053dd30;
    }
    pbVar8 = pbVar10;
    if ((int)pbVar10 < (int)pbStack_3c) {
      if (pbVar10 + 2 <= param_6) {
        pcVar7 = param_5 + (int)(pbVar10 + -1);
        do {
          pbVar10 = pbVar8 + 1;
          pbVar6 = pbVar8 + 3;
          pcVar7 = pcVar7 + 1;
          *pcVar7 = ' ';
          if (pbStack_3c == pbVar10) {
            pcVar7 = param_5 + (int)pbStack_3c;
            pbVar8 = pbVar10;
            goto LAB_c053dd7a;
          }
          pbVar8 = pbVar10;
        } while (pbVar6 <= param_6);
        goto LAB_c053dc70;
      }
    }
    else {
LAB_c053dd7a:
      if (pbVar8 + 2 <= param_6) {
        pbVar6 = (byte *)(param_5 + (int)(pbVar8 + -1));
        pbVar4 = (byte *)((int)param_1 + -1);
        do {
          pbVar1 = pbVar4 + 1;
          bVar13 = *pbVar1;
          if ((bVar13 & 0x80) == 0) {
            if (((&DAT_c06e3e60)[bVar13] & 0x97) == 0) {
              bVar13 = 0x2e;
            }
          }
          else {
            bVar13 = 0x2e;
          }
          pbVar5 = pbVar4 + (int)(pbVar8 + (4 - (int)param_1));
          pbVar10 = pbVar4 + (int)(pbVar8 + (2 - (int)param_1));
          pbVar6 = pbVar6 + 1;
          *pbVar6 = bVar13;
          if ((byte *)((int)param_1 + -1) + (int)pbVar11 == pbVar1) {
            pbVar11 = pbVar10;
            param_5 = param_5 + (int)pbVar10;
            goto LAB_c053dd30;
          }
          pbVar4 = pbVar1;
        } while (pbVar5 <= param_6);
LAB_c053dc70:
        pcVar7 = param_5 + (int)pbVar10;
      }
    }
  }
LAB_c053dc74:
  *pcVar7 = '\0';
joined_r0xc053dbc6:
  if (param_7 == '\0') {
    return pbStack_34 + param_4 * 2 * (int)pbStack_34 + -1;
  }
  return pbStack_3c + (int)pbVar11;
}
