// 功能：根据 cork 上已排队的片段组装完整 skb：设置 IP 头、选项、标识和校验和，经 icmp_out_count 处理 ICMP 计数，并释放 cork 剩余结构。
// 名称：__ip_make_skb
// 地址：0xc06570d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __ip_make_skb(int *param_1,int param_2,int *param_3,uint *param_4)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  byte bVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;

  piVar12 = (int *)*param_3;
  if (param_3 == piVar12) {
    return (int *)0x0;
  }
  if (piVar12 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar15 = param_4[5];
  param_3[2] = param_3[2] + -1;
  iVar5 = *piVar12;
  piVar10 = (int *)piVar12[1];
  *piVar12 = 0;
  piVar12[1] = 0;
  *(int **)(iVar5 + 4) = piVar10;
  *piVar10 = iVar5;
  uVar13 = piVar12[0x29] + (uint)*(ushort *)(piVar12 + 0x26);
  if ((uint)piVar12[0x2a] < uVar13) {
    uVar14 = piVar12[0x15] - (uVar13 - piVar12[0x2a]);
    piVar12[0x15] = uVar14;
    if (uVar14 < (uint)piVar12[0x16]) {
LAB_c06572fe:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06572fe);
      (*pcVar1)();
    }
    piVar12[0x2a] = uVar13;
  }
  piVar10 = (int *)(piVar12[0x28] + 8);
  piVar2 = (int *)*param_3;
  while ((param_3 != piVar2 && (piVar2 != (int *)0x0))) {
    param_3[2] = param_3[2] + -1;
    iVar5 = *piVar2;
    piVar11 = (int *)piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    *(int **)(iVar5 + 4) = piVar11;
    *piVar11 = iVar5;
    iVar5 = (uint)*(ushort *)((int)piVar12 + 0x96) - (uint)*(ushort *)(piVar12 + 0x26);
    uVar13 = piVar2[0x15] - iVar5;
    piVar2[0x15] = uVar13;
    if (uVar13 < (uint)piVar2[0x16]) goto LAB_c06572fe;
    piVar2[0x2a] = piVar2[0x2a] + iVar5;
    *piVar10 = (int)piVar2;
    piVar12[0x15] = piVar12[0x15] + piVar2[0x15];
    piVar12[0x16] = piVar2[0x15] + piVar12[0x16];
    piVar12[0x2b] = piVar2[0x2b] + piVar12[0x2b];
    piVar2[0x13] = 0;
    piVar2[4] = 0;
    piVar10 = piVar2;
    piVar2 = (int *)*param_3;
  }
  bVar9 = *(byte *)((int)param_1 + 0x1e3);
  bVar19 = 4 < bVar9;
  bVar17 = bVar9 == 5;
  if (!bVar17) {
    bVar19 = bVar9 != 0;
  }
  bVar18 = bVar9 == 1;
  if (!bVar19 || (bVar17 || bVar18)) {
    bVar9 = 1;
  }
  if (bVar19 && (!bVar17 && !bVar18)) {
    bVar9 = 0;
  }
  *(byte *)(piVar12 + 0x19) = *(byte *)(piVar12 + 0x19) & 0xf7 | (bVar9 & 1) << 3;
  if (*(byte *)((int)param_1 + 0x1e3) - 2 < 2) {
LAB_c0657314:
    uVar4 = 0x40;
  }
  else {
    uVar14 = piVar12[0x15];
    uVar13 = (**(code **)(*(int *)(uVar15 + 0x10) + 0x14))(uVar15);
    if (uVar14 <= uVar13) {
      if (*(char *)((int)param_1 + 0x1e3) == '\x02') goto LAB_c0657314;
      if ((*(char *)((int)param_1 + 0x1e3) == '\x01') &&
         (-1 < (int)((uint)*(byte *)(uVar15 + 0x68) << 0x1f))) {
        if ((*(uint *)(*(uint *)(uVar15 + 0x14) & 0xfffffffc) & 4) == 0) {
          uVar4 = 0x40;
        }
        else {
          uVar4 = 0;
        }
        goto LAB_c06571da;
      }
    }
    uVar4 = 0;
  }
LAB_c06571da:
  cVar3 = *(char *)((int)param_4 + 0x19);
  uVar13 = 0;
  if ((*param_4 & 1) != 0) {
    uVar13 = param_4[2];
  }
  if (cVar3 == '\0') {
    if (*(short *)(uVar15 + 0x5c) == 5) {
      cVar3 = *(char *)((int)param_1 + 0x1e2);
    }
    else {
      iVar5 = (int)(short)param_1[0x74];
      if ((iVar5 < 0) &&
         (iVar5 = *(int *)((*(uint *)(uVar15 + 0x14) & 0xfffffffc) + 0x24), iVar5 == 0)) {
        iVar5 = 0;
      }
      cVar3 = (char)iVar5;
    }
  }
  uVar14 = (uint)*(ushort *)(piVar12 + 0x26);
  iVar16 = piVar12[0x29];
  iVar5 = iVar16 + uVar14;
  *(undefined1 *)(iVar16 + uVar14) = 0x45;
  if (*(short *)((int)param_4 + 0x1a) == -1) {
    uVar7 = (undefined1)param_1[0x78];
  }
  else {
    uVar7 = (undefined1)*(short *)((int)param_4 + 0x1a);
  }
  *(char *)(iVar5 + 8) = cVar3;
  *(undefined2 *)(iVar5 + 6) = uVar4;
  *(undefined1 *)(iVar5 + 1) = uVar7;
  *(undefined1 *)(iVar5 + 9) = *(undefined1 *)((int)param_1 + 0xe1);
  uVar8 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(iVar5 + 0x10) = uVar8;
  iVar6 = (uint)*(ushort *)(piVar12 + 0x26) + piVar12[0x29];
  if (((int)((uint)*(ushort *)(iVar6 + 6) << 0x19) < 0) &&
     (-1 < (int)((uint)*(byte *)(piVar12 + 0x19) << 0x1c))) {
    if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
      *(undefined2 *)(iVar6 + 4) = 0;
    }
    else {
      *(ushort *)(iVar6 + 4) =
           *(ushort *)((int)param_1 + 0x1d6) << 8 | *(ushort *)((int)param_1 + 0x1d6) >> 8;
      *(short *)((int)param_1 + 0x1d6) = *(short *)((int)param_1 + 0x1d6) + 1;
    }
  }
  else {
    __ip_select_ident(&DAT_c082e2c8,iVar6,1);
  }
  if (uVar13 != 0) {
    *(byte *)(iVar16 + uVar14) =
         *(byte *)(iVar16 + uVar14) & 0xf0 |
         (*(byte *)(iVar16 + uVar14) & 0xf) + (*(byte *)(uVar13 + 8) >> 2) & 0xf;
    ip_options_build(piVar12,uVar13,param_4[1],uVar15,0);
  }
  if (*(short *)((int)param_4 + 0x1a) == -1) {
    uVar13 = param_1[0x4f];
  }
  else {
    uVar13 = (uint)(byte)param_4[7];
  }
  piVar12[0x1c] = uVar13;
  piVar12[0x22] = param_1[0x50];
  param_4[5] = 0;
  piVar12[0x12] = uVar15;
  if (*(char *)(iVar5 + 9) == '\x01') {
    icmp_out_count(&DAT_c082e2c8,
                   *(undefined1 *)(piVar12[0x29] + (uint)*(ushort *)((int)piVar12 + 0x96)));
  }
  *param_4 = *param_4 & 0xfffffffe;
  kfree(param_4[2]);
  param_4[2] = 0;
  dst_release(param_4[5]);
  param_4[5] = 0;
  return piVar12;
}
