// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000abf44、xmlStrEqual、FUN_000b4338、FUN_000ac318、FUN_000b05e8，使用字符串 "Unexpected node %s is not a pattern "，并访问全局量 LAB_000b3208，按多分支选择处理路径。
// 名称：FUN_000b31e8
// 地址：0xb31e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b31e8(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  code *pcVar12;
  undefined4 *local_38;
  int local_2c [2];

  if (param_2 == 0) {
    return (undefined4 *)0x0;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) {
LAB_000b3208:
    FUN_000abf44(param_1,param_2,0x45b,"Unexpected node %s is not a pattern\n",
                 *(undefined4 *)(param_2 + 8),0);
    return (undefined4 *)0x0;
  }
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"element");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000b4338(param_1,param_2);
    return puVar3;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"attribute");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    iVar2 = *(int *)(param_2 + 0xc);
    *puVar3 = 9;
    puVar3[7] = uVar6;
    if (iVar2 == 0) {
      FUN_000abf44(param_1,param_2,0x3ec,"xmlRelaxNGParseattribute: attribute has no children\n",0,0
                  );
      return puVar3;
    }
    uVar10 = *(uint *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x20) = uVar10 | 1;
    iVar11 = FUN_000b05e8(param_1,iVar2,puVar3);
    if ((iVar11 == 0) || (iVar2 = *(int *)(iVar2 + 0x18), iVar2 != 0)) {
      puVar4 = (undefined4 *)FUN_000b31e8(param_1,iVar2);
      if (puVar4 != (undefined4 *)0x0) {
        switch(*puVar4) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
          puVar3[6] = puVar4;
          puVar4[7] = puVar3;
          break;
        case 2:
        case 6:
        case 0x14:
          FUN_000abf44(param_1,param_2,0x3eb,"attribute has invalid content\n",0,0);
          break;
        case 0xffffffff:
          FUN_000abf44(param_1,param_2,0x3ed,"RNG Internal error, noop found in attribute\n",0,0);
        }
      }
      if (*(int *)(iVar2 + 0x18) != 0) {
        FUN_000abf44(param_1,param_2,0x3ea,"attribute has multiple children\n",0,0);
      }
    }
    *(uint *)(param_1 + 0x20) = uVar10;
    return puVar3;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"empty");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    *puVar3 = 0;
    if (iVar2 == 0) {
      return puVar3;
    }
    FUN_000abf44(param_1,param_2,0x401,"empty: had a child node\n",0,0);
    return puVar3;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"text");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    *puVar3 = 3;
    if (iVar2 == 0) {
      return puVar3;
    }
    FUN_000abf44(param_1,param_2,0x455,"text: had a child node\n",0,0);
    return puVar3;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"zeroOrMore");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    *puVar3 = 0xf;
    if (iVar2 == 0) {
      FUN_000abf44(param_1,param_2,0x3ff,"Element %s is empty\n",*(undefined4 *)(param_2 + 8),0);
      return puVar3;
    }
LAB_000b3632:
    uVar6 = FUN_000b448c(param_1,iVar2,1);
    puVar3[6] = uVar6;
    return puVar3;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"oneOrMore");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    *puVar3 = 0x10;
    if (iVar2 == 0) {
      FUN_000abf44(param_1,param_2,0x3ff,"Element %s is empty\n",*(undefined4 *)(param_2 + 8),0);
      return puVar3;
    }
    goto LAB_000b3632;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"optional");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    *puVar3 = 0xe;
    if (iVar2 == 0) {
      FUN_000abf44(param_1,param_2,0x3ff,"Element %s is empty\n",*(undefined4 *)(param_2 + 8),0);
      return puVar3;
    }
    goto LAB_000b3632;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"choice");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    *puVar3 = 0x11;
    if (iVar2 == 0) {
      FUN_000abf44(param_1,param_2,0x3ff,"Element %s is empty\n",*(undefined4 *)(param_2 + 8),0);
      return puVar3;
    }
LAB_000b36fe:
    uVar6 = FUN_000b448c(param_1,iVar2,0);
    puVar3[6] = uVar6;
    return puVar3;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"group");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    *puVar3 = 0x12;
    if (iVar2 == 0) {
      FUN_000abf44(param_1,param_2,0x3ff,"Element %s is empty\n",*(undefined4 *)(param_2 + 8),0);
      return puVar3;
    }
    goto LAB_000b36fe;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),&DAT_000d4b88);
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar3 = 0xb;
    iVar2 = xmlGetProp(param_2,"name");
    puVar3[2] = iVar2;
    if (iVar2 == 0) {
      FUN_000abf44(param_1,param_2,0x44e,"ref has no name\n",0,0);
    }
    else {
      FUN_000ad558();
      iVar2 = xmlValidateNCName(puVar3[2],0);
      if (iVar2 != 0) {
        FUN_000abf44(param_1,param_2,0x44c,"ref name \'%s\' is not an NCName\n",puVar3[2],0);
      }
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      FUN_000abf44(param_1,param_2,0x44f,"ref is not empty\n",0,0);
    }
    iVar2 = *(int *)(param_1 + 0x18);
    iVar11 = *(int *)(iVar2 + 0x1c);
    if (iVar11 == 0) {
      uVar6 = xmlHashCreate(10);
      iVar11 = *(int *)(param_1 + 0x18);
      *(undefined4 *)(iVar2 + 0x1c) = uVar6;
      iVar11 = *(int *)(iVar11 + 0x1c);
      if (iVar11 == 0) {
        FUN_000abf44(param_1,param_2,0x44a,"Could not create references hash\n",0,0);
        return (undefined4 *)0x0;
      }
    }
    iVar2 = xmlHashAddEntry(iVar11,puVar3[2],puVar3);
    if (-1 < iVar2) {
      return puVar3;
    }
    iVar2 = xmlHashLookup(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c),puVar3[2]);
    if (iVar2 == 0) {
      if (puVar3[2] == 0) {
        FUN_000abf44(param_1,param_2,0x44a,"Error refs definitions\n",0,0);
        return (undefined4 *)0x0;
      }
      FUN_000abf44(param_1,param_2,0x44a,"Error refs definitions \'%s\'\n",puVar3[2],0);
      return (undefined4 *)0x0;
    }
LAB_000b37e8:
    puVar3[0xb] = *(undefined4 *)(iVar2 + 0x2c);
    *(undefined4 **)(iVar2 + 0x2c) = puVar3;
    return puVar3;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),&DAT_000cdc18);
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    iVar2 = xmlGetProp(param_2,"type");
    if (iVar2 == 0) {
      FUN_000abf44(param_1,param_2,0x456,"data has no type\n",0,0);
      return (undefined4 *)0x0;
    }
    FUN_000ad558();
    iVar11 = xmlValidateNCName(iVar2,0);
    if (iVar11 != 0) {
      FUN_000abf44(param_1,param_2,0x458,"data type \'%s\' is not an NCName\n",iVar2,0);
    }
    iVar11 = FUN_000b09c8(param_2);
    if (iVar11 == 0) {
      iVar11 = xmlStrdup("http://relaxng.org/ns/structure/1.0");
    }
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      (*xmlFree)(iVar2);
      return (undefined4 *)0x0;
    }
    puVar3[2] = iVar2;
    puVar3[3] = iVar11;
    *puVar3 = 5;
    iVar2 = xmlHashLookup(DAT_000f7c6c,iVar11);
    if (iVar2 == 0) {
      FUN_000abf44(param_1,param_2,0x45c,"Use of unregistered type library \'%s\'\n",iVar11,0);
      puVar3[5] = 0;
    }
    else {
      pcVar12 = *(code **)(iVar2 + 8);
      puVar3[5] = iVar2;
      if (pcVar12 == (code *)0x0) {
        FUN_000abf44(param_1,param_2,0x402,"Internal error with type library \'%s\': no \'have\'\n",
                     iVar11,0);
      }
      else {
        iVar2 = (*pcVar12)(*(undefined4 *)(iVar2 + 4),puVar3[2]);
        if (iVar2 == 1) {
          iVar2 = xmlStrEqual(iVar11,"http://www.w3.org/2001/XMLSchema-datatypes");
          if ((iVar2 != 0) &&
             ((iVar2 = xmlStrEqual(puVar3[2],"IDREF"), iVar2 != 0 ||
              (iVar2 = xmlStrEqual(puVar3[2],"IDREFS"), iVar2 != 0)))) {
            *(undefined4 *)(param_1 + 0x80) = 1;
          }
        }
        else {
          FUN_000abf44(param_1,param_2,0x457,
                       "Error type \'%s\' is not exported by type library \'%s\'\n",puVar3[2],iVar11
                      );
        }
      }
    }
    iVar2 = *(int *)(param_2 + 0xc);
    if (iVar2 == 0) {
      return puVar3;
    }
    local_38 = (undefined4 *)0x0;
    while (iVar5 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"param"), iVar5 != 0) {
      iVar5 = xmlStrEqual(iVar11,"http://relaxng.org/ns/structure/1.0");
      if (iVar5 == 0) {
        puVar4 = (undefined4 *)FUN_000ac318(param_1,param_2);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 6;
          iVar5 = xmlGetProp(iVar2,"name");
          puVar4[2] = iVar5;
          if (iVar5 == 0) {
            FUN_000abf44(param_1,param_2,0x423,"param has no name\n",0,0);
          }
          uVar6 = xmlNodeGetContent(iVar2);
          puVar4[4] = uVar6;
          if (local_38 == (undefined4 *)0x0) {
            puVar3[9] = puVar4;
            local_38 = puVar4;
          }
          else {
            local_38[8] = puVar4;
            local_38 = puVar4;
          }
        }
        iVar2 = *(int *)(iVar2 + 0x18);
        if (iVar2 == 0) {
          return puVar3;
        }
      }
      else {
        FUN_000abf44(param_1,param_2,0x422,"Type library \'%s\' does not allow type parameters\n",
                     iVar11,0);
        iVar2 = *(int *)(iVar2 + 0x18);
        while( true ) {
          if (iVar2 == 0) {
            return puVar3;
          }
          iVar5 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"param");
          if (iVar5 == 0) break;
          iVar2 = *(int *)(iVar2 + 0x18);
        }
      }
    }
    iVar11 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"except");
    if (iVar11 != 0) {
      puVar4 = (undefined4 *)FUN_000ac318(param_1,param_2);
      if (puVar4 == (undefined4 *)0x0) {
        return puVar3;
      }
      iVar11 = *(int *)(iVar2 + 0xc);
      *puVar4 = 2;
      puVar3[6] = puVar4;
      if (iVar11 == 0) {
        FUN_000abf44(param_1,iVar2,0x406,"except has no content\n",0,0);
      }
      else {
        iVar5 = 0;
        do {
          iVar7 = FUN_000b31e8(param_1,iVar11);
          if (iVar7 != 0) {
            if (iVar5 == 0) {
              puVar4[6] = iVar7;
              iVar5 = iVar7;
            }
            else {
              *(int *)(iVar5 + 0x20) = iVar7;
              iVar5 = iVar7;
            }
          }
          iVar11 = *(int *)(iVar11 + 0x18);
        } while (iVar11 != 0);
      }
      iVar2 = *(int *)(iVar2 + 0x18);
      if (iVar2 == 0) {
        return puVar3;
      }
    }
    FUN_000abf44(param_1,iVar2,0x3f1,"Element data has unexpected content %s\n",
                 *(undefined4 *)(iVar2 + 8),0);
    return puVar3;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"value");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *puVar3 = 7;
    iVar5 = xmlGetProp(param_2,"type");
    iVar2 = 0;
    iVar11 = 0;
    if (iVar5 != 0) {
      FUN_000ad558();
      iVar2 = xmlValidateNCName(iVar5,0);
      if (iVar2 != 0) {
        FUN_000abf44(param_1,param_2,0x458,"value type \'%s\' is not an NCName\n",iVar5,0);
      }
      iVar7 = FUN_000b09c8(param_2);
      if (iVar7 == 0) {
        iVar7 = xmlStrdup("http://relaxng.org/ns/structure/1.0");
      }
      puVar3[2] = iVar5;
      puVar3[3] = iVar7;
      iVar2 = xmlHashLookup(DAT_000f7c6c,iVar7);
      if (iVar2 == 0) {
        FUN_000abf44(param_1,param_2,0x45c,"Use of unregistered type library \'%s\'\n",iVar7,0);
        puVar3[5] = 0;
        iVar11 = 0;
      }
      else {
        pcVar12 = *(code **)(iVar2 + 8);
        puVar3[5] = iVar2;
        if (pcVar12 == (code *)0x0) {
          FUN_000abf44(param_1,param_2,0x402,
                       "Internal error with type library \'%s\': no \'have\'\n",iVar7,0);
          iVar11 = 0;
        }
        else {
          iVar11 = (*pcVar12)(*(undefined4 *)(iVar2 + 4),puVar3[2]);
          if (iVar11 != 1) {
            FUN_000abf44(param_1,param_2,0x457,
                         "Error type \'%s\' is not exported by type library \'%s\'\n",puVar3[2],
                         iVar7);
          }
        }
      }
    }
    iVar5 = *(int *)(param_2 + 0xc);
    if (iVar5 == 0) {
      uVar6 = xmlStrdup("");
      puVar3[4] = uVar6;
      return puVar3;
    }
    if ((1 < *(int *)(iVar5 + 4) - 3U) || (iVar5 = *(int *)(iVar5 + 0x18), iVar5 != 0)) {
      FUN_000abf44(param_1,param_2,0x454,"Expecting a single text value for <value>content\n",0,0);
      return puVar3;
    }
    iVar7 = xmlNodeGetContent(param_2);
    puVar3[4] = iVar7;
    if (iVar7 == 0) {
      FUN_000abf44(param_1,param_2,0x460,"Element <value> has no content\n",0,0);
      return puVar3;
    }
    if (iVar2 == 0) {
      return puVar3;
    }
    if (iVar11 != 1) {
      return puVar3;
    }
    if (*(code **)(iVar2 + 0xc) == (code *)0x0) {
      return puVar3;
    }
    local_2c[0] = iVar5;
    iVar2 = (**(code **)(iVar2 + 0xc))(*(undefined4 *)(iVar2 + 4),puVar3[2],iVar7,local_2c,param_2);
    if (iVar2 != 1) {
      FUN_000abf44(param_1,param_2,0x41b,"Value \'%s\' is not acceptable for type \'%s\'\n",
                   puVar3[4],puVar3[2]);
      return puVar3;
    }
    if (local_2c[0] == 0) {
      return puVar3;
    }
    puVar3[9] = local_2c[0];
    return puVar3;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"list");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar2 = *(int *)(param_2 + 0xc);
    *puVar3 = 8;
    if (iVar2 == 0) {
      FUN_000abf44(param_1,param_2,0x3ff,"Element %s is empty\n",*(undefined4 *)(param_2 + 8),0);
      return puVar3;
    }
    goto LAB_000b36fe;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"interleave");
  if ((iVar2 != 0) &&
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
    puVar3 = (undefined4 *)FUN_000b4c5c(param_1,param_2);
    return puVar3;
  }
  if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto LAB_000b3208;
  iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"externalRef");
  if ((iVar2 == 0) ||
     (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                          "http://relaxng.org/ns/structure/1.0"), iVar2 == 0)) {
    if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) {
      iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"notAllowed");
      if ((iVar2 != 0) &&
         (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
        puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        iVar2 = *(int *)(param_2 + 0xc);
        *puVar3 = 1;
        if (iVar2 == 0) {
          return puVar3;
        }
        FUN_000abf44(param_1,param_2,0x41f,"xmlRelaxNGParse: notAllowed element is not empty\n",0,0)
        ;
        return puVar3;
      }
      if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) {
        iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"grammar");
        if ((iVar2 != 0) &&
           (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
          iVar11 = *(int *)(param_1 + 0x18);
          uVar6 = *(undefined4 *)(param_2 + 0xc);
          uVar9 = *(undefined4 *)(param_1 + 0x1c);
          *(int *)(param_1 + 0x1c) = iVar11;
          iVar2 = FUN_000b49c0(param_1,uVar6);
          if (iVar11 != 0) {
            *(int *)(param_1 + 0x18) = iVar11;
            *(undefined4 *)(param_1 + 0x1c) = uVar9;
          }
          if (iVar2 == 0) {
            return (undefined4 *)0x0;
          }
          return *(undefined4 **)(iVar2 + 0xc);
        }
        if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) {
          iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"parentRef");
          if ((iVar2 != 0) &&
             (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                  "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
            if (*(int *)(param_1 + 0x1c) == 0) {
              FUN_000abf44(param_1,param_2,0x427,"Use of parentRef without a parent grammar\n",0,0);
              return (undefined4 *)0x0;
            }
            puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
            if (puVar3 == (undefined4 *)0x0) {
              return (undefined4 *)0x0;
            }
            *puVar3 = 0xd;
            iVar2 = xmlGetProp(param_2,"name");
            puVar3[2] = iVar2;
            if (iVar2 == 0) {
              FUN_000abf44(param_1,param_2,0x426,"parentRef has no name\n",0,0);
            }
            else {
              FUN_000ad558();
              iVar2 = xmlValidateNCName(puVar3[2],0);
              if (iVar2 != 0) {
                FUN_000abf44(param_1,param_2,0x425,"parentRef name \'%s\' is not an NCName\n",
                             puVar3[2],0);
              }
            }
            if (*(int *)(param_2 + 0xc) != 0) {
              FUN_000abf44(param_1,param_2,0x428,"parentRef is not empty\n",0,0);
            }
            iVar11 = *(int *)(param_1 + 0x1c);
            iVar2 = *(int *)(iVar11 + 0x1c);
            if (iVar2 == 0) {
              uVar6 = xmlHashCreate(10);
              iVar2 = *(int *)(param_1 + 0x1c);
              *(undefined4 *)(iVar11 + 0x1c) = uVar6;
              iVar2 = *(int *)(iVar2 + 0x1c);
              if (iVar2 == 0) {
                FUN_000abf44(param_1,param_2,0x424,"Could not create references hash\n",0,0);
                return (undefined4 *)0x0;
              }
            }
            if (puVar3[2] == 0) {
              return puVar3;
            }
            iVar2 = xmlHashAddEntry(iVar2,puVar3[2],puVar3);
            if (-1 < iVar2) {
              return puVar3;
            }
            iVar2 = xmlHashLookup(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x1c),puVar3[2]);
            if (iVar2 == 0) {
              FUN_000abf44(param_1,param_2,0x424,"Internal error parentRef definitions \'%s\'\n",
                           puVar3[2],0);
              return (undefined4 *)0x0;
            }
            goto LAB_000b37e8;
          }
          if ((((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) &&
              (iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"mixed"), iVar2 != 0)) &&
             (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                  "http://relaxng.org/ns/structure/1.0"), iVar2 != 0)) {
            if (*(int *)(param_2 + 0xc) == 0) {
              FUN_000abf44(param_1,param_2,0x3ff,"Mixed is empty\n",0,0);
              return (undefined4 *)0x0;
            }
            puVar3 = (undefined4 *)FUN_000b4c5c(param_1,param_2);
            if (puVar3 == (undefined4 *)0x0) {
              return (undefined4 *)0x0;
            }
            if (((puVar3[6] != 0) && (*(int *)(puVar3[6] + 0x20) != 0)) &&
               (puVar4 = (undefined4 *)FUN_000ac318(param_1,param_2), puVar4 != (undefined4 *)0x0))
            {
              uVar6 = puVar3[6];
              *puVar4 = 0x12;
              puVar4[6] = uVar6;
              puVar3[6] = puVar4;
            }
            puVar4 = (undefined4 *)FUN_000ac318(param_1,param_2);
            if (puVar4 == (undefined4 *)0x0) {
              return puVar3;
            }
            uVar6 = puVar3[6];
            *puVar4 = 3;
            puVar4[8] = uVar6;
            puVar3[6] = puVar4;
            return puVar3;
          }
        }
      }
    }
    goto LAB_000b3208;
  }
  iVar2 = *(int *)(param_2 + 0x34);
  if (iVar2 == 0) {
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)FUN_000ac318(param_1,param_2);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar11 = *(int *)(iVar2 + 0xc);
  *puVar3 = 0xc;
  if (iVar11 != 0) goto LAB_000b3a9c;
  iVar11 = xmlDocGetRootElement(*(undefined4 *)(iVar2 + 8));
  if (iVar11 == 0) {
    FUN_000abf44(param_1,param_2,0x407,"xmlRelaxNGParse: %s is empty\n",
                 *(undefined4 *)(param_1 + 0x44),0);
    return (undefined4 *)0x0;
  }
  iVar5 = xmlGetProp(iVar11,"ns");
  if (iVar5 == 0) {
    do {
      if (*(int *)(param_2 + 4) != 1) break;
      iVar5 = xmlGetProp(param_2,"ns");
      if (iVar5 != 0) {
        xmlSetProp(iVar11,"ns",iVar5);
        (*xmlFree)(iVar5);
        uVar10 = *(uint *)(param_1 + 0x20);
        *(uint *)(param_1 + 0x20) = uVar10 | 0x80;
        iVar5 = FUN_000b30a0(param_1,iVar11);
        *(int *)(iVar2 + 0x10) = iVar5;
        *(uint *)(param_1 + 0x20) = uVar10;
        if (((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 4), iVar5 == 0)) ||
           (iVar7 = *(int *)(iVar5 + 0x1c),
           *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar5 + 0xc), iVar7 == 0))
        goto LAB_000b4216;
        iVar7 = *(int *)(param_1 + 0x18);
        bVar1 = true;
        if (iVar7 == 0) goto LAB_000b4216;
        goto LAB_000b40a2;
      }
      param_2 = *(int *)(param_2 + 0x14);
    } while (param_2 != 0);
  }
  else {
    (*xmlFree)();
  }
  uVar10 = *(uint *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x20) = uVar10 | 0x80;
  iVar5 = FUN_000b30a0(param_1,iVar11);
  *(int *)(iVar2 + 0x10) = iVar5;
  *(uint *)(param_1 + 0x20) = uVar10;
  if (((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 4), iVar5 != 0)) &&
     ((iVar7 = *(int *)(iVar5 + 0x1c), *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar5 + 0xc),
      iVar7 != 0 && (iVar7 = *(int *)(param_1 + 0x18), iVar7 != 0)))) {
    bVar1 = false;
LAB_000b40a2:
    if (*(int *)(iVar7 + 0x1c) == 0) {
      uVar6 = xmlHashCreate(10);
      iVar8 = *(int *)(param_1 + 0x18);
      *(undefined4 *)(iVar7 + 0x1c) = uVar6;
      if (*(int *)(iVar8 + 0x1c) != 0) goto LAB_000b40aa;
      FUN_000abf44(param_1,0,0x44a,"Could not create references hash\n",0,0);
    }
    else {
LAB_000b40aa:
      xmlHashScan(*(undefined4 *)(iVar5 + 0x1c),0xadc6d,param_1);
    }
    if (bVar1) {
LAB_000b4216:
      xmlUnsetProp(iVar11,"ns");
    }
  }
  iVar11 = *(int *)(iVar2 + 0xc);
LAB_000b3a9c:
  puVar3[6] = iVar11;
  return puVar3;
}
