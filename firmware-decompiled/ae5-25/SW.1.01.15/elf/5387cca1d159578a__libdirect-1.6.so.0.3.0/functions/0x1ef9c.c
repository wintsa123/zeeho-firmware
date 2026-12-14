// 功能：实现 direct_base64_decode：解析输入并执行相应处理流程；调用 direct_strlen、direct_malloc、builtin_strncpy，使用字符串 "?456789:;<="，根据条件分支处理，包含循环遍历。
// 名称：direct_base64_decode
// 地址：0x1ef9c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

byte * direct_base64_decode(byte *param_1,int *param_2)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  size_t sVar4;
  byte *pbVar5;
  byte *pbVar7;
  byte *pbVar6;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte abStack_130 [4];
  char local_12c [4];
  char local_128 [256];
  undefined1 auStack_28 [4];

  sVar4 = direct_strlen((char *)param_1);
  uVar3 = sVar4 * 3;
  uVar10 = uVar3 & ~((int)uVar3 >> 0x20);
  if ((int)uVar3 < 0) {
    uVar10 = uVar3 + 3;
  }
  pbVar5 = direct_malloc(((int)uVar10 >> 2) + 3);
  if (pbVar5 != (byte *)0x0) {
    pcVar8 = local_12c + 3;
    do {
      pcVar8 = pcVar8 + 1;
      *pcVar8 = -0x80;
    } while (pcVar8 != local_128 + 0xfe);
    pcVar8 = local_128 + 0x40;
    iVar11 = 0;
    do {
      pcVar8 = pcVar8 + 1;
      *pcVar8 = (char)iVar11;
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x1a);
    pcVar8 = local_128 + 0x61;
    do {
      pcVar12 = pcVar8 + 1;
      *pcVar8 = (-0x47 - (char)auStack_28) + (char)pcVar8;
      pcVar8 = pcVar12;
    } while (pcVar12 != local_128 + 0x7b);
    iVar11 = 0;
    local_128[0x3d] = 0;
    builtin_strncpy(local_128 + 0x2f,"?456789:;<=",0xb);
    local_128[0x2b] = 0x3e;
    if ((int)sVar4 < 1) {
      pbVar9 = pbVar5;
    }
    else {
      pbVar2 = pbVar5;
      pbVar13 = param_1;
      do {
        pbVar13 = pbVar13 + 4;
        pbVar9 = pbVar2 + 3;
        pbVar7 = param_1 + iVar11;
        pcVar8 = local_12c;
        pbVar14 = abStack_130;
        do {
          pbVar6 = pbVar7 + 1;
          cVar1 = local_128[*pbVar7];
          *pbVar14 = *pbVar7;
          *pcVar8 = cVar1;
          pbVar7 = pbVar6;
          pcVar8 = pcVar8 + 1;
          pbVar14 = pbVar14 + 1;
        } while (pbVar13 != pbVar6);
        *pbVar2 = (byte)local_12c[1] >> 4 | local_12c[0] << 2;
        pbVar2[1] = (byte)local_12c[2] >> 2 | local_12c[1] << 4;
        pbVar2[2] = local_12c[3] | local_12c[2] << 6;
      } while (((abStack_130[2] != '=') && (abStack_130[3] != '=')) &&
              (iVar11 = iVar11 + 4, pbVar2 = pbVar9, iVar11 < (int)sVar4));
    }
    *pbVar9 = 0;
    if (param_2 != (int *)0x0) {
      *param_2 = (int)pbVar9 - (int)pbVar5;
    }
  }
  return pbVar5;
}
