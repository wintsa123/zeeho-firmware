// 功能：实现 xmlURIEscapeStr：处理相关业务逻辑；调用 xmlStrdup、xmlStrlen、__xmlGenericError、__xmlGenericErrorContext、xmlStrchr，使用字符串 "xmlURIEscapeStr: out of memory "，根据条件分支处理，包含循环遍历。
// 名称：xmlURIEscapeStr
// 地址：0x4b24c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlURIEscapeStr(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  char cVar12;

  if (param_1 != (byte *)0x0) {
    if (*param_1 == 0) {
      iVar2 = xmlStrdup();
      return iVar2;
    }
    iVar2 = xmlStrlen();
    if (iVar2 != 0) {
      iVar2 = iVar2 + 0x14;
      iVar3 = (*xmlMallocAtomic)(iVar2);
      if (iVar3 == 0) {
        puVar5 = (undefined4 *)__xmlGenericError();
        pcVar10 = (code *)*puVar5;
        puVar5 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar10)(*puVar5,"xmlURIEscapeStr: out of memory\n");
        return 0;
      }
      iVar11 = 0;
      do {
        if (*param_1 == 0) {
          *(undefined1 *)(iVar3 + iVar11) = 0;
          return iVar3;
        }
        iVar4 = iVar3;
        if ((uint)(iVar2 - iVar11) < 4) {
          iVar2 = iVar2 + 0x14;
          iVar4 = (*xmlRealloc)(iVar3,iVar2);
          if (iVar4 == 0) {
            puVar5 = (undefined4 *)__xmlGenericError();
            pcVar10 = (code *)*puVar5;
            puVar5 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar10)(*puVar5,"xmlURIEscapeStr: out of memory\n");
            (*xmlFree)(iVar3);
            return 0;
          }
        }
        bVar1 = *param_1;
        uVar9 = (uint)bVar1;
        iVar3 = iVar4;
        if ((((uVar9 - 0x40 < 0x1b) ||
             ((uVar6 = uVar9 - 0x5f & 0xff, uVar6 < 0x20 &&
              ((int)((0x8ffffffdU >> uVar6) << 0x1f) < 0)))) ||
            ((uVar6 = uVar9 - 0x21 & 0xff, uVar6 < 0x19 &&
             ((int)((0x1ffb3c1U >> uVar6) << 0x1f) < 0)))) ||
           (iVar7 = xmlStrchr(param_2), iVar7 != 0)) {
          *(byte *)(iVar4 + iVar11) = *param_1;
          param_1 = param_1 + 1;
          iVar11 = iVar11 + 1;
        }
        else {
          bVar1 = bVar1 >> 4;
          if (uVar9 < 0xa0) {
            cVar12 = bVar1 + 0x30;
          }
          else {
            cVar12 = bVar1 + 0x37;
          }
          *(undefined1 *)(iVar4 + iVar11) = 0x25;
          cVar8 = (char)(uVar9 & 0xf);
          if ((uVar9 & 0xf) < 10) {
            cVar8 = cVar8 + '0';
          }
          else {
            cVar8 = cVar8 + '7';
          }
          *(char *)(iVar4 + iVar11 + 1) = cVar12;
          *(char *)(iVar4 + iVar11 + 2) = cVar8;
          param_1 = param_1 + 1;
          iVar11 = iVar11 + 3;
        }
      } while( true );
    }
  }
  return 0;
}
