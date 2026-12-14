// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlRMutexLock、xmlRMutexUnlock、xmlHashLookup、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Found %s in file hash "，并访问全局量 DAT_000f72e0，根据条件分支处理。
// 名称：FUN_0007ced0
// 地址：0x7ced0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ced0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    xmlRMutexLock(DAT_000f72e0);
    if (*(int *)(param_1 + 8) != 0) {
      xmlRMutexUnlock(DAT_000f72e0);
      return 0;
    }
    if (DAT_000f72ec != 0) {
      iVar1 = xmlHashLookup(DAT_000f72ec,*(undefined4 *)(param_1 + 0x18));
      if (iVar1 != 0) {
        if (DAT_000f72dc != 0) {
          puVar7 = (undefined4 *)__xmlGenericError();
          pcVar8 = (code *)*puVar7;
          puVar7 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar8)(*puVar7,"Found %s in file hash\n",*(undefined4 *)(param_1 + 0x18));
        }
        if (*(int *)(param_1 + 0xc) == 1) {
          iVar1 = *(int *)(iVar1 + 8);
        }
        *(undefined4 *)(param_1 + 0x20) = 0;
        uVar9 = DAT_000f72e0;
        *(int *)(param_1 + 8) = iVar1;
        xmlRMutexUnlock(uVar9);
        return 0;
      }
      if (DAT_000f72dc != 0) {
        puVar7 = (undefined4 *)__xmlGenericError();
        pcVar8 = (code *)*puVar7;
        puVar7 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar8)(*puVar7,"%s not found in file hash\n",*(undefined4 *)(param_1 + 0x18));
      }
    }
    iVar1 = *(int *)(param_1 + 0x18);
    uVar9 = *(undefined4 *)(param_1 + 0x1c);
    if (iVar1 != 0) {
      iVar2 = xmlParseCatalogFile(iVar1);
      if (iVar2 == 0) {
        if (DAT_000f72dc != 0) {
          puVar7 = (undefined4 *)__xmlGenericError();
          pcVar8 = (code *)*puVar7;
          puVar7 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar8)(*puVar7,"Failed to parse catalog %s\n",iVar1);
        }
      }
      else {
        if (DAT_000f72dc != 0) {
          puVar7 = (undefined4 *)__xmlGenericError();
          pcVar8 = (code *)*puVar7;
          puVar7 = (undefined4 *)__xmlGenericErrorContext();
          uVar10 = *puVar7;
          uVar6 = xmlGetThreadId();
          (*pcVar8)(uVar10,"%d Parsing catalog %s\n",uVar6,iVar1);
        }
        iVar3 = xmlDocGetRootElement(iVar2);
        if ((((iVar3 == 0) ||
             (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"catalog"), iVar4 == 0)) ||
            (*(int *)(iVar3 + 0x24) == 0)) ||
           ((iVar4 = *(int *)(*(int *)(iVar3 + 0x24) + 8), iVar4 == 0 ||
            (iVar4 = xmlStrEqual(iVar4,"urn:oasis:names:tc:entity:xmlns:xml:catalog"), iVar4 == 0)))
           ) {
          FUN_0007b6e4(0,iVar2,0x675,"File %s is not an XML Catalog\n",iVar1,0,0);
        }
        else {
          iVar1 = FUN_0007be20(1,0,iVar1,0,uVar9,0);
          if (iVar1 != 0) {
            iVar4 = xmlGetProp(iVar3,"prefer");
            if (iVar4 != 0) {
              iVar5 = xmlStrEqual(iVar4,"system");
              if (iVar5 == 0) {
                iVar5 = xmlStrEqual(iVar4,"public");
                if (iVar5 == 0) {
                  FUN_0007b6e4(0,iVar3,0x674,"Invalid value for prefer: \'%s\'\n",iVar4,0,0);
                }
                else {
                  uVar9 = 1;
                }
              }
              else {
                uVar9 = 2;
              }
              (*xmlFree)(iVar4);
            }
            FUN_0007c098(*(undefined4 *)(iVar3 + 0xc),uVar9,iVar1,0);
            xmlFreeDoc(iVar2);
            iVar2 = iVar1;
            if (*(int *)(param_1 + 0xc) == 1) {
              iVar2 = *(int *)(iVar1 + 8);
            }
            *(int *)(param_1 + 8) = iVar2;
            *(undefined4 *)(iVar1 + 0x20) = 1;
            if ((DAT_000f72ec != 0) || (DAT_000f72ec = xmlHashCreate(10), DAT_000f72ec != 0)) {
              if (DAT_000f72dc != 0) {
                puVar7 = (undefined4 *)__xmlGenericError();
                pcVar8 = (code *)*puVar7;
                puVar7 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar8)(*puVar7,"%s added to file hash\n",*(undefined4 *)(param_1 + 0x18));
              }
              xmlHashAddEntry(DAT_000f72ec,*(undefined4 *)(param_1 + 0x18),iVar1);
            }
            xmlRMutexUnlock(DAT_000f72e0);
            return 0;
          }
        }
        xmlFreeDoc(iVar2);
      }
    }
    *(undefined4 *)(param_1 + 0xc) = 2;
    xmlRMutexUnlock(DAT_000f72e0);
  }
  return 0xffffffff;
}
