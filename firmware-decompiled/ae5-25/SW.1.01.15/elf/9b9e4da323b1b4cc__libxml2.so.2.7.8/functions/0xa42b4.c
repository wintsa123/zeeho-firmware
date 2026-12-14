// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlInitParser、xmlGetCharEncodingName、htmlGetMetaEncoding、htmlSetMetaEncoding、FUN_000a2b60，使用字符串 "<?xml version="，并访问全局量 LAB_000a42e2，根据条件分支处理。
// 名称：FUN_000a42b4
// 地址：0xa42b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_000a42b4(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 uVar11;
  uint local_38;

  uVar6 = *(undefined4 *)(param_1 + 0x74);
  uVar11 = *(undefined4 *)(param_2 + 0x3c);
  uVar7 = *(undefined4 *)(param_1 + 0x78);
  puVar10 = *(undefined **)(param_1 + 0x10);
  iVar9 = *(int *)(param_1 + 0x18);
  xmlInitParser();
  if ((*(uint *)(param_2 + 4) & 0xfffffffb) != 9) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    puVar3 = *(undefined **)(param_2 + 0x3c);
    if (puVar3 == (undefined *)0x0) {
      if (*(int *)(param_2 + 0x4c) == 1) goto LAB_000a42e2;
      puVar3 = (undefined *)xmlGetCharEncodingName();
    }
  }
  else {
    *(int *)(param_2 + 0x3c) = *(int *)(param_1 + 0x10);
LAB_000a42e2:
    puVar3 = puVar10;
  }
  uVar8 = *(uint *)(param_1 + 0x20);
  if (((*(int *)(param_2 + 4) == 0xd) && ((uVar8 & 0x30) == 0)) || ((uVar8 & 0x40) != 0)) {
    if (puVar3 == (undefined *)0x0) {
      puVar3 = (undefined *)htmlGetMetaEncoding(param_2);
      if (puVar3 == (undefined *)0x0) {
        puVar3 = &DAT_000a6aea;
      }
    }
    else {
      htmlSetMetaEncoding(param_2,puVar3);
    }
    if (((puVar10 != (undefined *)0x0) || (*(int *)(iVar9 + 0xc) != 0)) ||
       ((*(int *)(iVar9 + 0x14) != 0 ||
        (iVar2 = FUN_000a2b60(*(undefined4 *)(param_1 + 0x18),puVar3), -1 < iVar2)))) {
      htmlDocContentDumpFormatOutput(iVar9,param_2,puVar3,(*(uint *)(param_1 + 0x20) & 1) != 0);
      if (*(int *)(param_1 + 0x10) != 0) {
        *(undefined4 *)(param_2 + 0x3c) = uVar11;
      }
      return 0;
    }
LAB_000a4336:
    *(undefined4 *)(param_2 + 0x3c) = uVar11;
    return 0xffffffff;
  }
  if ((*(int *)(param_2 + 4) != 9) && ((uVar8 & 0x30) == 0)) goto LAB_000a4476;
  uVar8 = xmlParseCharEncoding(puVar3);
  if ((puVar3 == (undefined *)0x0) ||
     (((puVar10 != (undefined *)0x0 || (*(int *)(iVar9 + 0xc) != 0)) ||
      (*(int *)(iVar9 + 0x14) != 0)))) {
    bVar1 = false;
  }
  else if ((*(uint *)(param_1 + 0x20) & 2) == 0) {
    bVar1 = false;
    if ((1 < uVar8) && (uVar8 != 0x16)) {
      iVar2 = FUN_000a2b60(*(undefined4 *)(param_1 + 0x18),puVar3);
      if (iVar2 < 0) goto LAB_000a4336;
      bVar1 = true;
    }
    if (*(int *)(param_1 + 0x74) == 0xa2c5d) {
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    if (*(int *)(param_1 + 0x78) == 0xa2c5d) {
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
  }
  else {
    bVar1 = false;
  }
  if (-1 < *(int *)(param_1 + 0x20) << 0x1e) {
    xmlOutputBufferWrite(iVar9,0xe,"<?xml version=");
    if (*(int *)(param_2 + 0x38) == 0) {
      xmlOutputBufferWrite(iVar9,5,"\"1.0\"");
    }
    else {
      xmlBufferWriteQuotedString(*(undefined4 *)(iVar9 + 0x10));
    }
    if (puVar3 != (undefined *)0x0) {
      xmlOutputBufferWrite(iVar9,10," encoding=");
      xmlBufferWriteQuotedString(*(undefined4 *)(iVar9 + 0x10),puVar3);
    }
    if (*(int *)(param_2 + 0x28) == 0) {
      uVar4 = 0x10;
      pcVar5 = " standalone=\"no\"";
LAB_000a449a:
      xmlOutputBufferWrite(iVar9,uVar4,pcVar5);
    }
    else if (*(int *)(param_2 + 0x28) == 1) {
      uVar4 = 0x11;
      pcVar5 = " standalone=\"yes\"";
      goto LAB_000a449a;
    }
    xmlOutputBufferWrite(iVar9,3,&DAT_000b3394);
  }
  local_38 = (*(uint *)(param_1 + 0x20) & 0x1f) >> 4;
  if ((-1 < (int)(*(uint *)(param_1 + 0x20) << 0x1c)) &&
     (iVar2 = xmlGetIntSubset(param_2), iVar2 != 0)) {
    local_38 = xmlIsXHTML(*(undefined4 *)(iVar2 + 0x38),*(undefined4 *)(iVar2 + 0x34));
    local_38 = local_38 & ~((int)local_38 >> 0x1f);
  }
  for (iVar2 = *(int *)(param_2 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (local_38 == 0) {
      FUN_000a3dc8(param_1,iVar2);
    }
    else {
      FUN_000a33a4();
    }
    xmlOutputBufferWrite(iVar9,1,"\n");
  }
  if ((bVar1) && (puVar10 == (undefined *)0x0)) {
    iVar9 = *(int *)(param_1 + 0x18);
    xmlOutputBufferFlush(iVar9);
    xmlCharEncCloseFunc(*(undefined4 *)(iVar9 + 0xc));
    xmlBufferFree(*(undefined4 *)(iVar9 + 0x14));
    *(undefined4 *)(iVar9 + 0xc) = 0;
    *(undefined4 *)(iVar9 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x74) = uVar6;
    *(undefined4 *)(param_1 + 0x78) = uVar7;
  }
LAB_000a4476:
  *(undefined4 *)(param_2 + 0x3c) = uVar11;
  return 0;
}
