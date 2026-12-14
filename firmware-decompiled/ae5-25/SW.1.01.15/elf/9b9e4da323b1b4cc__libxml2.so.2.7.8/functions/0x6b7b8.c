// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlRMutexLock、xmlRMutexUnlock、xmlHashLookup、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "Found %s in file hash "，并访问全局量 DAT_000d724c，根据条件分支处理。
// 名称：FUN_0006b7b8
// 地址：0x6b7b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0006b7b8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  if (((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) && (*(int *)(param_1 + 8) == 0)) {
    xmlRMutexLock(DAT_000d724c);
    if (*(int *)(param_1 + 8) != 0) {
LAB_0006b7e4:
      xmlRMutexUnlock(DAT_000d724c);
      return 0;
    }
    if (DAT_000d7250 != 0) {
      iVar1 = xmlHashLookup(DAT_000d7250,*(undefined4 *)(param_1 + 0x18));
      if (iVar1 != 0) {
        if (DAT_000d7244 != 0) {
          puVar2 = (undefined4 *)__xmlGenericError();
          pcVar8 = (code *)*puVar2;
          puVar2 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar8)(*puVar2,"Found %s in file hash\n",*(undefined4 *)(param_1 + 0x18));
        }
        if (*(int *)(param_1 + 0xc) == 1) {
          iVar1 = *(int *)(iVar1 + 8);
        }
        *(int *)(param_1 + 8) = iVar1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        goto LAB_0006b7e4;
      }
      if (DAT_000d7244 != 0) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar8 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar8)(*puVar2,"%s not found in file hash\n",*(undefined4 *)(param_1 + 0x18));
      }
    }
    iVar1 = *(int *)(param_1 + 0x18);
    uVar10 = *(undefined4 *)(param_1 + 0x1c);
    if (iVar1 != 0) {
      iVar3 = xmlParseCatalogFile(iVar1);
      if (iVar3 == 0) {
        if (DAT_000d7244 != 0) {
          puVar2 = (undefined4 *)__xmlGenericError();
          pcVar8 = (code *)*puVar2;
          puVar2 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar8)(*puVar2,"Failed to parse catalog %s\n",iVar1);
        }
      }
      else {
        if (DAT_000d7244 != 0) {
          puVar2 = (undefined4 *)__xmlGenericError();
          pcVar8 = (code *)*puVar2;
          puVar2 = (undefined4 *)__xmlGenericErrorContext();
          uVar9 = *puVar2;
          uVar4 = xmlGetThreadId();
          (*pcVar8)(uVar9,"%d Parsing catalog %s\n",uVar4,iVar1);
        }
        iVar5 = xmlDocGetRootElement(iVar3);
        if (((iVar5 == 0) || (iVar6 = xmlStrEqual(*(undefined4 *)(iVar5 + 8),"catalog"), iVar6 == 0)
            ) || ((*(int *)(iVar5 + 0x24) == 0 ||
                  ((iVar6 = *(int *)(*(int *)(iVar5 + 0x24) + 8), iVar6 == 0 ||
                   (iVar6 = xmlStrEqual(iVar6,"urn:oasis:names:tc:entity:xmlns:xml:catalog"),
                   iVar6 == 0)))))) {
          FUN_0006a504(0,iVar3,0x675,"File %s is not an XML Catalog\n",iVar1,0,0);
        }
        else {
          iVar1 = FUN_0006aca4(1,0,iVar1,0,uVar10,0);
          if (iVar1 != 0) {
            iVar6 = xmlGetProp(iVar5,"prefer");
            if (iVar6 != 0) {
              iVar7 = xmlStrEqual(iVar6,"system");
              if (iVar7 == 0) {
                iVar7 = xmlStrEqual(iVar6,"public");
                if (iVar7 == 0) {
                  FUN_0006a504(0,iVar5,0x674,"Invalid value for prefer: \'%s\'\n",iVar6,0,0);
                }
                else {
                  uVar10 = 1;
                }
              }
              else {
                uVar10 = 2;
              }
              (*xmlFree)(iVar6);
            }
            FUN_0006b350(*(undefined4 *)(iVar5 + 0xc),uVar10,iVar1,0);
            xmlFreeDoc(iVar3);
            if (*(int *)(param_1 + 0xc) == 1) {
              iVar3 = *(int *)(iVar1 + 8);
            }
            else {
              iVar3 = iVar1;
            }
            *(int *)(param_1 + 8) = iVar3;
            *(undefined4 *)(iVar1 + 0x20) = 1;
            if ((DAT_000d7250 != 0) || (DAT_000d7250 = xmlHashCreate(10), DAT_000d7250 != 0)) {
              if (DAT_000d7244 != 0) {
                puVar2 = (undefined4 *)__xmlGenericError();
                pcVar8 = (code *)*puVar2;
                puVar2 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar8)(*puVar2,"%s added to file hash\n",*(undefined4 *)(param_1 + 0x18));
              }
              xmlHashAddEntry(DAT_000d7250,*(undefined4 *)(param_1 + 0x18),iVar1);
            }
            goto LAB_0006b7e4;
          }
        }
        xmlFreeDoc(iVar3);
      }
    }
    *(undefined4 *)(param_1 + 0xc) = 2;
    xmlRMutexUnlock(DAT_000d724c);
  }
  return 0xffffffff;
}
