// 功能：实现 xmlXPathTranslateFunction：转换、编码或序列化数据；调用 xmlXPathErr、xmlXPathStringFunction、valuePop、xmlBufferCreate、xmlUTF8Strlen，使用字符串 "xmlXPathTranslateFunction: Invalid UTF8 strin…"，并访问全局量 LAB_0005dd70，根据条件分支处理。
// 名称：xmlXPathTranslateFunction
// 地址：0x5dc98
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathTranslateFunction(int param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  code *pcVar12;
  undefined4 uVar13;
  uint uVar14;

  if (param_1 == 0) {
    return;
  }
  if (param_2 != 3) {
    xmlXPathErr(param_1,0xc);
    return;
  }
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) &&
     (iVar10 = **(int **)(param_1 + 0x10), iVar10 != 4)) {
    xmlXPathStringFunction(param_1,1,param_3,iVar10,param_1,3,param_3);
  }
  iVar10 = valuePop(param_1);
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
    xmlXPathStringFunction(param_1,1);
  }
  iVar2 = valuePop(param_1);
  if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
    xmlXPathStringFunction(param_1,1);
  }
  iVar3 = valuePop(param_1);
  iVar4 = xmlBufferCreate();
  if (iVar4 != 0) {
    iVar5 = xmlUTF8Strlen(*(undefined4 *)(iVar10 + 0x18));
    pbVar9 = *(byte **)(iVar3 + 0x18);
    while( true ) {
      do {
        pbVar11 = pbVar9 + 1;
        bVar1 = *pbVar9;
        uVar14 = (uint)bVar1;
        if (uVar14 == 0) goto LAB_0005dd70;
        iVar6 = xmlUTF8Strloc(*(undefined4 *)(iVar2 + 0x18),pbVar9);
        if ((iVar6 < 0) ||
           ((iVar6 < iVar5 &&
            (pbVar9 = (byte *)xmlUTF8Strpos(*(undefined4 *)(iVar10 + 0x18)), pbVar9 != (byte *)0x0))
           )) {
          uVar7 = xmlUTF8Strsize(pbVar9,1);
          xmlBufferAdd(iVar4,pbVar9,uVar7);
        }
        pbVar9 = pbVar11;
      } while ((bVar1 & 0x80) == 0);
      if ((uVar14 & 0xc0) != 0xc0) break;
      while( true ) {
        bVar1 = *pbVar9;
        if (-1 < (int)(uVar14 << 0x19)) break;
        pbVar9 = pbVar9 + 1;
        uVar14 = (uVar14 & 0x7f) << 1;
        if ((bVar1 & 0xc0) != 0x80) {
          puVar8 = (undefined4 *)__xmlGenericError();
          pcVar12 = (code *)*puVar8;
          puVar8 = (undefined4 *)__xmlGenericErrorContext();
          goto LAB_0005dd6c;
        }
      }
    }
    puVar8 = (undefined4 *)__xmlGenericError();
    pcVar12 = (code *)*puVar8;
    puVar8 = (undefined4 *)__xmlGenericErrorContext();
LAB_0005dd6c:
    (*pcVar12)(*puVar8,"xmlXPathTranslateFunction: Invalid UTF8 string\n");
  }
LAB_0005dd70:
  uVar13 = *(undefined4 *)(param_1 + 0xc);
  uVar7 = xmlBufferContent(iVar4);
  uVar7 = FUN_0005cdb8(uVar13,uVar7);
  valuePush(param_1,uVar7);
  xmlBufferFree(iVar4);
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar3);
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar2);
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar10);
  return;
}
