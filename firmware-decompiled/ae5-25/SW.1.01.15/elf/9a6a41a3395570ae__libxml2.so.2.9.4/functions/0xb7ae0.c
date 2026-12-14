// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSearchNs、xmlNewNsProp、xmlNewNsPropEatName、xmlErrMemory、xmlStrdup，使用字符串 "xmlSAX2AttributeNs"，并访问全局量 LAB_000b7b54，根据条件分支处理。
// 名称：FUN_000b7ae0
// 地址：0xb7ae0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000b7ae0(int param_1,char *param_2,int param_3,char *param_4,char *param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  char acStack_5c [56];

  uVar4 = 0;
  if (param_3 != 0) {
    uVar4 = xmlSearchNs(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34));
  }
  puVar12 = *(undefined4 **)(param_1 + 0x17c);
  if (puVar12 == (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0x16c) == 0) {
      puVar12 = (undefined4 *)xmlNewNsProp(*(undefined4 *)(param_1 + 0x34),uVar4,param_2,0);
    }
    else {
      puVar12 = (undefined4 *)xmlNewNsPropEatName(*(undefined4 *)(param_1 + 0x34),uVar4,param_2,0);
    }
    if (puVar12 == (undefined4 *)0x0) {
      xmlErrMemory(param_1,"xmlSAX2AttributeNs");
      return;
    }
  }
  else {
    uVar5 = puVar12[6];
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + -1;
    *(undefined4 *)(param_1 + 0x17c) = uVar5;
    *puVar12 = 0;
    puVar12[1] = uVar13;
    puVar12[2] = uVar2;
    puVar12[3] = uVar3;
    puVar12[4] = 0;
    puVar12[5] = uVar13;
    puVar12[6] = uVar2;
    puVar12[7] = uVar3;
    puVar12[8] = 0;
    puVar12[9] = uVar13;
    puVar12[10] = uVar2;
    puVar12[0xb] = uVar3;
    iVar10 = *(int *)(param_1 + 0x34);
    uVar13 = *(undefined4 *)(param_1 + 8);
    iVar11 = *(int *)(param_1 + 0x16c);
    puVar12[5] = iVar10;
    puVar12[8] = uVar13;
    puVar12[9] = uVar4;
    puVar12[1] = 2;
    if (iVar11 == 0) {
      uVar4 = xmlStrdup(param_2);
      iVar10 = *(int *)(param_1 + 0x34);
      iVar11 = *(int *)(iVar10 + 0x2c);
      puVar12[2] = uVar4;
      if (iVar11 != 0) goto LAB_000b7b54;
LAB_000b7cc4:
      *(undefined4 **)(iVar10 + 0x2c) = puVar12;
    }
    else {
      iVar11 = *(int *)(iVar10 + 0x2c);
      puVar12[2] = param_2;
      if (iVar11 == 0) goto LAB_000b7cc4;
LAB_000b7b54:
      do {
        iVar10 = iVar11;
        iVar11 = *(int *)(iVar10 + 0x18);
      } while (*(int *)(iVar10 + 0x18) != 0);
      *(undefined4 **)(iVar10 + 0x18) = puVar12;
      puVar12[7] = iVar10;
    }
    if ((__xmlRegisterCallbacks != 0) &&
       (piVar7 = (int *)__xmlRegisterNodeDefaultValue(), *piVar7 != 0)) {
      puVar8 = (undefined4 *)__xmlRegisterNodeDefaultValue();
      (*(code *)*puVar8)(puVar12);
    }
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar10 = (int)param_5 - (int)param_4;
      if (*param_5 != '\0') goto LAB_000b7b8c;
      iVar10 = xmlStringLenGetNodeList(*(undefined4 *)(param_1 + 8),param_4,iVar10);
      puVar12[3] = iVar10;
      if (iVar10 != 0) {
        uVar4 = puVar12[8];
        do {
          iVar11 = iVar10;
          *(undefined4 *)(iVar11 + 0x20) = uVar4;
          *(undefined4 **)(iVar11 + 0x14) = puVar12;
          iVar10 = *(int *)(iVar11 + 0x18);
        } while (*(int *)(iVar11 + 0x18) != 0);
        puVar12[4] = iVar11;
      }
      goto LAB_000b7b9e;
    }
    if (param_4 != (char *)0x0) goto LAB_000b7c56;
    if (*(int *)(param_1 + 0x114) << 0x1c < 0) {
      return;
    }
LAB_000b7c8e:
    if (*(int *)(param_1 + 0x60) == 2) {
      return;
    }
    if (*(int *)(param_1 + 0x138) == param_3) {
LAB_000b7d38:
      if (((*param_2 != 'i') || (param_2[1] != 'd')) || (param_2[2] != '\0')) goto LAB_000b7c12;
      iVar10 = xmlStrndup(param_4,(int)param_5 - (int)param_4);
      iVar11 = xmlValidateNCName(iVar10,1);
      if (iVar11 != 0) {
        FUN_000b6928(param_1,0x21b,"xml:id : attribute value %s is not an NCName\n",iVar10,0);
      }
    }
    else {
LAB_000b7c12:
      iVar10 = xmlIsID(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34),puVar12);
      if (iVar10 == 0) {
        iVar10 = xmlIsRef(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34),puVar12);
        if (iVar10 == 0) {
          return;
        }
        iVar10 = xmlStrndup(param_4,(int)param_5 - (int)param_4);
        xmlAddRef(param_1 + 0x6c,*(undefined4 *)(param_1 + 8),iVar10,puVar12);
        goto LAB_000b7c3a;
      }
      iVar10 = xmlStrndup(param_4,(int)param_5 - (int)param_4);
    }
    xmlAddID(param_1 + 0x6c,*(undefined4 *)(param_1 + 8),iVar10,puVar12);
  }
  else {
    if (param_4 != (char *)0x0) {
LAB_000b7c56:
      iVar10 = (int)param_5 - (int)param_4;
LAB_000b7b8c:
      iVar10 = FUN_000b7914(param_1,param_4,iVar10);
      puVar12[3] = iVar10;
      puVar12[4] = iVar10;
      if (iVar10 != 0) {
        uVar4 = puVar12[8];
        *(undefined4 **)(iVar10 + 0x14) = puVar12;
        *(undefined4 *)(iVar10 + 0x20) = uVar4;
      }
    }
LAB_000b7b9e:
    if ((((*(int *)(param_1 + 0x20) != 0) || (*(int *)(param_1 + 0x68) == 0)) ||
        (*(int *)(param_1 + 0xc) == 0)) ||
       ((*(int *)(param_1 + 8) == 0 || (*(int *)(*(int *)(param_1 + 8) + 0x2c) == 0)))) {
      if (*(int *)(param_1 + 0x114) << 0x1c < 0) {
        return;
      }
      if (*(int *)(param_1 + 0x10) == 0) goto LAB_000b7c8e;
      if (*(int *)(param_1 + 0xd8) != 0) {
        return;
      }
      if (*(int *)(param_1 + 0x138) == param_3) goto LAB_000b7d38;
      goto LAB_000b7c12;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      pcVar9 = param_4;
      do {
        if (param_5 <= pcVar9) goto LAB_000b7bcc;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '&');
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
      iVar10 = xmlStringLenDecodeEntities(param_1,param_4,(int)param_5 - (int)param_4,1,0,0,0);
      *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -1;
      if (iVar10 != 0) {
        if (*(int *)(param_1 + 0x160) != 0) {
          pcVar9 = (char *)xmlBuildQName(param_2,param_3,acStack_5c,0x32);
          if (pcVar9 != (char *)0x0) {
            *(undefined4 *)(param_1 + 0x90) = 1;
            iVar11 = xmlValidCtxtNormalizeAttributeValue
                               (param_1 + 0x6c,*(undefined4 *)(param_1 + 8),
                                *(undefined4 *)(param_1 + 0x34),pcVar9,iVar10);
            if (*(int *)(param_1 + 0x90) != 1) {
              *(undefined4 *)(param_1 + 100) = 0;
            }
            if (param_2 != pcVar9 && pcVar9 != acStack_5c) {
              (*xmlFree)(pcVar9);
            }
            if (iVar11 != 0) {
              (*xmlFree)(iVar10);
              iVar10 = iVar11;
            }
          }
        }
        uVar6 = xmlValidateOneAttribute
                          (param_1 + 0x6c,*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 0x34),puVar12,iVar10);
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar6;
        goto LAB_000b7c46;
      }
LAB_000b7bcc:
      if (*param_5 == '\0') {
        uVar6 = xmlValidateOneAttribute
                          (param_1 + 0x6c,*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 0x34),puVar12,param_4);
        *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar6;
        return;
      }
    }
    iVar10 = xmlStrndup(param_4,(int)param_5 - (int)param_4);
    uVar6 = xmlValidateOneAttribute
                      (param_1 + 0x6c,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34),
                       puVar12,iVar10);
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar6;
  }
LAB_000b7c3a:
  if (iVar10 == 0) {
    return;
  }
LAB_000b7c46:
  (*xmlFree)(iVar10);
  return;
}
