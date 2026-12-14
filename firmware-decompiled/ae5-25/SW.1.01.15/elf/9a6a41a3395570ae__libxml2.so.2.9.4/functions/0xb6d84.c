// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSplitQName、xmlStrEqual、FUN_000b69bc、FUN_000b6a0c、xmlStrdup，使用字符串 "xmlns"，并访问全局量 LAB_000b6dac，根据条件分支处理。
// 名称：FUN_000b6d84
// 地址：0xb6d84
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000b6d84(int *param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  char *local_2c [2];

  if (param_1[8] == 0) {
    pcVar1 = (char *)xmlSplitQName(param_1,param_2,local_2c);
    if (pcVar1 != (char *)0x0) {
      if (*pcVar1 == '\0') {
        iVar3 = xmlStrEqual(local_2c[0],"xmlns");
        if (iVar3 == 0) {
          FUN_000b69bc(param_1,0x6a,"Avoid attribute ending with \':\' like \'%s\'\n",param_2,0);
        }
        else {
          FUN_000b6a0c(param_1,0x23,"invalid namespace declaration \'%s\'\n",param_2,0);
        }
        if (local_2c[0] != (char *)0x0) {
          (*xmlFree)();
        }
        local_2c[0] = (char *)0x0;
        (*xmlFree)(pcVar1);
        pcVar1 = (char *)xmlStrdup(param_2);
        goto LAB_000b6dac;
      }
      goto LAB_000b6db2;
    }
  }
  else {
    pcVar1 = (char *)xmlStrdup(param_2);
    local_2c[0] = (char *)0x0;
LAB_000b6dac:
    if (pcVar1 != (char *)0x0) {
LAB_000b6db2:
      if ((param_1[8] == 0 || param_3 != (char *)0x0) ||
         (iVar3 = htmlIsBooleanAttr(param_2), iVar3 == 0)) {
        param_1[0x24] = 1;
        pcVar2 = (char *)xmlValidCtxtNormalizeAttributeValue
                                   (param_1 + 0x1b,param_1[2],param_1[0xd],param_2,param_3);
        if (param_1[0x24] != 1) {
          param_1[0x19] = 0;
        }
        if (pcVar2 != (char *)0x0) {
          param_3 = pcVar2;
        }
      }
      else {
        param_3 = (char *)xmlStrdup(param_2);
        pcVar2 = param_3;
      }
      if (param_1[8] == 0) {
        pcVar5 = param_3;
        if (local_2c[0] != (char *)0x0) {
          if ((((*local_2c[0] != 'x') || (local_2c[0][1] != 'm')) || (local_2c[0][2] != 'l')) ||
             (((local_2c[0][3] != 'n' || (local_2c[0][4] != 's')) || (local_2c[0][5] != '\0'))))
          goto LAB_000b6e02;
          if (param_1[4] == 0) {
            param_1[0x3e] = param_1[0x3e] + 1;
            pcVar5 = (char *)xmlStringDecodeEntities(param_1,param_3,1,0,0,0);
            param_1[0x3e] = param_1[0x3e] + -1;
            if (pcVar5 == (char *)0x0) {
              FUN_000b6c3c(param_1,"xmlSAX2StartElement");
              (*xmlFree)(local_2c[0]);
              (*xmlFree)(pcVar1);
              return;
            }
          }
          if (*pcVar5 == '\0') {
            FUN_000b6a0c(param_1,0xcc,"Empty namespace name for prefix %s\n",pcVar1,0);
            if ((param_1[0x43] != 0) && (*pcVar5 != '\0')) goto LAB_000b731c;
          }
          else if (param_1[0x43] != 0) {
LAB_000b731c:
            piVar7 = (int *)xmlParseURI(pcVar5);
            if (piVar7 == (int *)0x0) {
              FUN_000b69bc(param_1,99,"xmlns:%s: %s not a valid URI\n",pcVar1,param_3);
            }
            else {
              if (*piVar7 == 0) {
                FUN_000b69bc(param_1,100,"xmlns:%s: URI %s is not absolute\n",pcVar1,param_3);
              }
              xmlFreeURI(piVar7);
            }
          }
          iVar3 = xmlNewNs(param_1[0xd],pcVar5,pcVar1);
          (*xmlFree)(local_2c[0]);
          if ((((iVar3 != 0) && (param_1[0x1a] != 0)) && (param_1[3] != 0)) &&
             ((iVar4 = param_1[2], iVar4 != 0 && (*(int *)(iVar4 + 0x2c) != 0)))) {
            uVar6 = xmlValidateOneNamespace(param_1 + 0x1b,iVar4,param_1[0xd],param_4,iVar3,param_3)
            ;
            param_1[0x19] = param_1[0x19] & uVar6;
          }
          (*xmlFree)(pcVar1);
joined_r0x000b722e:
          if (pcVar2 != (char *)0x0) {
            (*xmlFree)(pcVar2);
          }
          if (param_3 == pcVar5) {
            return;
          }
          (*xmlFree)(pcVar5);
          return;
        }
        if (((*pcVar1 == 'x') && (pcVar1[1] == 'm')) &&
           ((pcVar1[2] == 'l' && (((pcVar1[3] == 'n' && (pcVar1[4] == 's')) && (pcVar1[5] == '\0')))
            ))) {
          if (param_1[4] == 0) {
            param_1[0x3e] = param_1[0x3e] + 1;
            pcVar5 = (char *)xmlStringDecodeEntities(param_1,param_3,1,0,0,0);
            param_1[0x3e] = param_1[0x3e] + -1;
            if (pcVar5 == (char *)0x0) {
              FUN_000b6c3c(param_1,"xmlSAX2StartElement");
              (*xmlFree)(pcVar1);
              return;
            }
          }
          if (*pcVar5 != '\0') {
            piVar7 = (int *)xmlParseURI(pcVar5);
            if (piVar7 == (int *)0x0) {
              if ((*param_1 != 0) && (pcVar8 = *(code **)(*param_1 + 0x54), pcVar8 != (code *)0x0))
              {
                (*pcVar8)(param_1[1],"xmlns: %s not a valid URI\n",pcVar5);
              }
            }
            else {
              if (((*piVar7 == 0) && (*param_1 != 0)) &&
                 (pcVar8 = *(code **)(*param_1 + 0x54), pcVar8 != (code *)0x0)) {
                (*pcVar8)(param_1[1],"xmlns: URI %s is not absolute\n",pcVar5);
              }
              xmlFreeURI(piVar7);
            }
          }
          iVar3 = xmlNewNs(param_1[0xd],pcVar5,0);
          if ((((iVar3 != 0) && (param_1[0x1a] != 0)) && (param_1[3] != 0)) &&
             ((iVar4 = param_1[2], iVar4 != 0 && (*(int *)(iVar4 + 0x2c) != 0)))) {
            uVar6 = xmlValidateOneNamespace(param_1 + 0x1b,iVar4,param_1[0xd],param_4,iVar3,pcVar5);
            param_1[0x19] = param_1[0x19] & uVar6;
          }
          (*xmlFree)(pcVar1);
          goto joined_r0x000b722e;
        }
LAB_000b70c2:
        iVar4 = param_1[0xd];
        iVar3 = 0;
      }
      else {
        if (local_2c[0] == (char *)0x0) goto LAB_000b70c2;
LAB_000b6e02:
        iVar3 = xmlSearchNs(param_1[2],param_1[0xd]);
        if (iVar3 == 0) {
          FUN_000b6a0c(param_1,0xc9,"Namespace prefix %s of attribute %s is not defined\n",
                       local_2c[0],pcVar1);
          iVar4 = param_1[0xd];
        }
        else {
          iVar4 = param_1[0xd];
          iVar9 = *(int *)(iVar4 + 0x2c);
          if (iVar9 != 0) {
            do {
              if (((*(int *)(iVar9 + 0x24) != 0) &&
                  (iVar4 = xmlStrEqual(pcVar1,*(undefined4 *)(iVar9 + 8)), iVar4 != 0)) &&
                 ((*(int *)(iVar9 + 0x24) == iVar3 ||
                  (iVar4 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),
                                       *(undefined4 *)(*(int *)(iVar9 + 0x24) + 8)), iVar4 != 0))))
              {
                FUN_000b6a0c(param_1,0x2a,"Attribute %s in %s redefined\n",pcVar1,
                             *(undefined4 *)(iVar3 + 8));
                param_1[3] = 0;
                if (param_1[0x48] == 0) {
                  param_1[0x35] = 1;
                }
                goto LAB_000b6e78;
              }
              iVar9 = *(int *)(iVar9 + 0x18);
            } while (iVar9 != 0);
            iVar4 = param_1[0xd];
          }
        }
      }
      iVar3 = xmlNewNsPropEatName(iVar4,iVar3,pcVar1,0);
      if (iVar3 == 0) {
LAB_000b6fe6:
        if ((((param_1[8] == 0) && (param_1[0x1a] != 0)) && (param_1[3] != 0)) &&
           ((iVar4 = param_1[2], iVar4 != 0 && (*(int *)(iVar4 + 0x2c) != 0)))) {
          if (param_1[4] == 0) {
            param_1[0x3e] = param_1[0x3e] + 1;
            iVar4 = xmlStringDecodeEntities(param_1,param_3,1,0,0,0);
            param_1[0x3e] = param_1[0x3e] + -1;
            if (iVar4 == 0) {
              uVar6 = xmlValidateOneAttribute(param_1 + 0x1b,param_1[2],param_1[0xd],iVar3,param_3);
              param_1[0x19] = param_1[0x19] & uVar6;
            }
            else {
              iVar9 = xmlValidNormalizeAttributeValue(param_1[2],param_1[0xd],param_2,iVar4);
              if (iVar9 != 0) {
                (*xmlFree)(iVar4);
                iVar4 = iVar9;
              }
              uVar6 = xmlValidateOneAttribute(param_1 + 0x1b,param_1[2],param_1[0xd],iVar3,iVar4);
              pcVar8 = xmlFree;
              param_1[0x19] = param_1[0x19] & uVar6;
              (*pcVar8)(iVar4);
            }
          }
          else {
            uVar6 = xmlValidateOneAttribute(param_1 + 0x1b,iVar4,param_1[0xd],iVar3,param_3);
            param_1[0x19] = param_1[0x19] & uVar6;
          }
        }
        else if (-1 < param_1[0x45] << 0x1c) {
          if (param_1[4] == 0) {
LAB_000b70dc:
            if (param_1[0x18] != 2) {
LAB_000b7090:
              iVar4 = xmlStrEqual(param_2,&DAT_000df920);
              if (iVar4 == 0) {
                iVar4 = xmlIsID(param_1[2],param_1[0xd],iVar3);
                if (iVar4 == 0) {
                  iVar4 = xmlIsRef(param_1[2],param_1[0xd],iVar3);
                  if (iVar4 != 0) {
                    xmlAddRef(param_1 + 0x1b,param_1[2],param_3,iVar3);
                  }
                  goto LAB_000b6e78;
                }
              }
              else {
                iVar4 = xmlValidateNCName(param_3,1);
                if (iVar4 != 0) {
                  FUN_000b6928(param_1,0x21b,"xml:id : attribute value %s is not an NCName\n",
                               param_3,0);
                }
              }
              xmlAddID(param_1 + 0x1b,param_1[2],param_3,iVar3);
            }
          }
          else if (param_1[0x36] == 0) goto LAB_000b7090;
        }
      }
      else {
        if (param_1[4] != 0) {
          if (param_3 != (char *)0x0) {
LAB_000b6fd6:
            iVar4 = xmlNewDocText(param_1[2],param_3);
            *(int *)(iVar3 + 0xc) = iVar4;
            *(int *)(iVar3 + 0x10) = iVar4;
            if (iVar4 != 0) {
              *(int *)(iVar4 + 0x14) = iVar3;
            }
          }
          goto LAB_000b6fe6;
        }
        if (param_1[8] == 0) {
          iVar4 = xmlStringGetNodeList(param_1[2],param_3);
          *(int *)(iVar3 + 0xc) = iVar4;
          if (iVar4 != 0) {
            do {
              iVar9 = iVar4;
              *(int *)(iVar9 + 0x14) = iVar3;
              iVar4 = *(int *)(iVar9 + 0x18);
            } while (*(int *)(iVar9 + 0x18) != 0);
            *(int *)(iVar3 + 0x10) = iVar9;
          }
          goto LAB_000b6fe6;
        }
        if (param_3 != (char *)0x0) goto LAB_000b6fd6;
        if (-1 < param_1[0x45] << 0x1c) goto LAB_000b70dc;
      }
LAB_000b6e78:
      if (pcVar2 != (char *)0x0) {
        (*xmlFree)(pcVar2);
      }
      goto joined_r0x000b70d6;
    }
  }
  FUN_000b6c3c(param_1,"xmlSAX2StartElement");
joined_r0x000b70d6:
  if (local_2c[0] != (char *)0x0) {
    (*xmlFree)();
  }
  return;
}
