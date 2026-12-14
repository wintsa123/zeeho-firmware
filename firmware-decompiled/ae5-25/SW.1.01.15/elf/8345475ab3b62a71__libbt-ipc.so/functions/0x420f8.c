// 功能：把 C 字符串转义为 JSON 字符串内容：处理引号、反斜杠、控制字符和 \u 编码，按长度分配输出缓冲。
// 名称：FUN_000420f8
// 地址：0x420f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_000420f8(byte *param_1)

{
  byte bVar1;
  char *pcVar2;
  undefined1 *puVar3;
  uint extraout_r2;
  uint uVar4;
  uint extraout_r2_00;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;

  if (*param_1 == 0) {
    iVar6 = 3;
  }
  else {
    iVar6 = 0;
    uVar4 = (uint)*param_1;
    pbVar7 = param_1;
    do {
      while (pcVar2 = strchr("\"\\\b\f\n\r\t",uVar4), pcVar2 == (char *)0x0) {
        pbVar7 = pbVar7 + 1;
        if (uVar4 < 0x20) {
          iVar6 = iVar6 + 6;
        }
        else {
          iVar6 = iVar6 + 1;
        }
        uVar4 = (uint)*pbVar7;
        if (*pbVar7 == 0) goto LAB_00042136;
      }
      pbVar7 = pbVar7 + 1;
      uVar4 = (uint)*pbVar7;
      iVar6 = iVar6 + 2;
    } while (uVar4 != 0);
LAB_00042136:
    iVar6 = iVar6 + 3;
  }
  puVar3 = (undefined1 *)(*DAT_000d7644)(iVar6);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0x22;
    bVar1 = *param_1;
    pbVar7 = puVar3 + 1;
    uVar4 = extraout_r2;
    while (bVar1 != 0) {
      bVar9 = 0x21 < bVar1;
      bVar8 = bVar1 != 0x22;
      if (bVar8) {
        bVar9 = 0x1e < bVar1;
      }
      if (bVar9 && (bVar8 && bVar1 != 0x1f)) {
        uVar4 = 1;
      }
      if (!bVar9 || (!bVar8 || bVar1 == 0x1f)) {
        uVar4 = 0;
      }
      if (bVar1 == 0x5c) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 & 1;
      }
      if (uVar4 == 0) {
        *pbVar7 = 0x5c;
        uVar4 = (uint)*param_1;
        if (uVar4 < 0x23) {
          switch(uVar4) {
          case 8:
            pbVar5 = pbVar7 + 2;
            pbVar7[1] = 0x62;
            break;
          case 9:
            pbVar7[1] = 0x74;
            pbVar5 = pbVar7 + 2;
            break;
          case 10:
            pbVar5 = pbVar7 + 2;
            pbVar7[1] = 0x6e;
            break;
          default:
switchD_00042192_caseD_b:
            pbVar5 = pbVar7 + 6;
            sprintf((char *)(pbVar7 + 1),"u%04x",uVar4);
            uVar4 = extraout_r2_00;
            break;
          case 0xc:
            pbVar5 = pbVar7 + 2;
            pbVar7[1] = 0x66;
            break;
          case 0xd:
            pbVar5 = pbVar7 + 2;
            pbVar7[1] = 0x72;
            break;
          case 0x22:
            pbVar5 = pbVar7 + 2;
            pbVar7[1] = 0x22;
          }
        }
        else {
          if (uVar4 != 0x5c) goto switchD_00042192_caseD_b;
          pbVar7[1] = *param_1;
          pbVar5 = pbVar7 + 2;
        }
      }
      else {
        pbVar5 = pbVar7 + 1;
        *pbVar7 = bVar1;
      }
      bVar1 = param_1[1];
      pbVar7 = pbVar5;
      param_1 = param_1 + 1;
    }
    *pbVar7 = 0x22;
    pbVar7[1] = 0;
  }
  return puVar3;
}
