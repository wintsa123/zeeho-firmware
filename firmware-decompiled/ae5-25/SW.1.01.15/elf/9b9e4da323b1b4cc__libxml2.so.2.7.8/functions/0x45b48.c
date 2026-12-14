// 功能：实现 xmlDOMWrapCloneNode：复制、移动或整理数据；调用 FUN_00040268、memset、xmlStrdup、xmlDictOwns、xmlDictLookup，使用字符串 "xmlDOMWrapCloneNode(): allocating a node"，并访问全局量 LAB_00045b8a，按多分支选择处理路径。
// 名称：xmlDOMWrapCloneNode
// 地址：0x45b48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlDOMWrapCloneNode(int param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
                       int param_6,int param_7)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *local_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 *local_50;
  int local_48;
  int *local_40;
  undefined4 *local_3c [6];

  local_40 = (int *)0x0;
  if (((param_3 != 0) && (param_4 != (undefined4 *)0x0)) && (param_5 != 0)) {
    if (*(int *)(param_3 + 4) != 1) {
      return 1;
    }
    local_54 = *(int *)(param_3 + 0x20);
    if (local_54 == 0) {
      local_54 = param_2;
      if (param_2 != 0) goto LAB_00045b8a;
    }
    else if ((param_2 == 0) || (bVar12 = local_54 == param_2, local_54 = param_2, bVar12)) {
LAB_00045b8a:
      iVar7 = *(int *)(param_5 + 0x50);
      if (param_1 != 0) {
        local_40 = *(int **)(param_1 + 8);
      }
      puVar8 = (undefined4 *)0x0;
      iVar10 = -1;
      local_5c = (undefined4 *)0x0;
      *param_4 = 0;
      local_50 = (undefined4 *)0x0;
      bVar12 = false;
      local_48 = 0;
      iVar6 = param_3;
LAB_00045baa:
      if (*(int *)(iVar6 + 0x20) == local_54) {
        switch(*(undefined4 *)(iVar6 + 4)) {
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xb:
          puVar1 = (undefined4 *)(*xmlMalloc)(0x3c);
          if (puVar1 == (undefined4 *)0x0) {
            pcVar2 = "xmlDOMWrapCloneNode(): allocating a node";
LAB_00045bfc:
            FUN_00040268(pcVar2);
            goto switchD_00045bba_caseD_9;
          }
          memset(puVar1,0,0x3c);
          if (local_50 == (undefined4 *)0x0) {
LAB_00045ce4:
            local_50 = puVar1;
          }
          else {
            puVar1[5] = local_5c;
            if (puVar8 == (undefined4 *)0x0) {
              local_5c[3] = puVar1;
            }
            else {
LAB_00045c1e:
              puVar8[6] = puVar1;
              puVar1[7] = puVar8;
            }
          }
          break;
        case 2:
          puVar1 = (undefined4 *)(*xmlMalloc)(0x30);
          if (puVar1 == (undefined4 *)0x0) {
            pcVar2 = "xmlDOMWrapCloneNode(): allocating an attr-node";
            goto LAB_00045bfc;
          }
          uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *puVar1 = 0;
          puVar1[1] = uVar5;
          puVar1[2] = uVar13;
          puVar1[3] = uVar14;
          puVar1[4] = 0;
          puVar1[5] = uVar5;
          puVar1[6] = uVar13;
          puVar1[7] = uVar14;
          puVar1[8] = 0;
          puVar1[9] = uVar5;
          puVar1[10] = uVar13;
          puVar1[0xb] = uVar14;
          if (local_50 == (undefined4 *)0x0) goto LAB_00045ce4;
          puVar1[5] = local_5c;
          if (puVar8 != (undefined4 *)0x0) goto LAB_00045c1e;
          local_5c[0xb] = puVar1;
          break;
        default:
          goto switchD_00045bba_caseD_9;
        }
        uVar5 = *(undefined4 *)(iVar6 + 4);
        pcVar2 = *(char **)(iVar6 + 8);
        puVar1[8] = param_5;
        puVar1[1] = uVar5;
        if (((pcVar2 == "text") || (pcVar2 == "textnoenc")) || (pcVar2 == "comment")) {
          puVar1[2] = pcVar2;
        }
        else if (pcVar2 != (char *)0x0) {
          if (iVar7 == 0) {
            uVar5 = xmlStrdup(pcVar2);
          }
          else {
            iVar9 = xmlDictOwns(iVar7);
            if (iVar9 != 0) {
              puVar1[2] = *(undefined4 *)(iVar6 + 8);
              goto LAB_00045c44;
            }
            uVar5 = xmlDictLookup(iVar7,*(undefined4 *)(iVar6 + 8),0xffffffff);
          }
          puVar1[2] = uVar5;
        }
LAB_00045c44:
        switch(*(undefined4 *)(iVar6 + 4)) {
        case 1:
          goto switchD_00045c54_caseD_1;
        case 2:
          goto switchD_00045c54_caseD_2;
        case 3:
        case 4:
        case 7:
        case 8:
          if (*(int *)(iVar6 + 0x28) == 0) goto switchD_00045c54_caseD_6;
          if (iVar7 == 0) {
            uVar5 = xmlStrdup(*(int *)(iVar6 + 0x28));
          }
          else {
            iVar9 = xmlDictOwns(iVar7);
            if (iVar9 != 0) {
              puVar1[10] = *(undefined4 *)(iVar6 + 0x28);
              goto switchD_00045c54_caseD_6;
            }
            uVar5 = xmlDictLookup(iVar7,*(undefined4 *)(iVar6 + 0x28),0xffffffff);
          }
          puVar1[10] = uVar5;
          goto switchD_00045c54_caseD_6;
        case 5:
          if (param_5 == local_54) {
            puVar1[10] = *(undefined4 *)(iVar6 + 0x28);
            puVar1[3] = *(undefined4 *)(iVar6 + 0xc);
            puVar1[4] = *(undefined4 *)(iVar6 + 0x10);
            goto switchD_00045c54_caseD_6;
          }
          if ((*(int *)(param_5 + 0x2c) == 0) && (*(int *)(param_5 + 0x30) == 0))
          goto switchD_00045c54_caseD_6;
          iVar9 = xmlGetDocEntity(param_5,*(undefined4 *)(iVar6 + 8));
          if (iVar9 == 0) goto switchD_00045c54_caseD_6;
          uVar5 = *(undefined4 *)(iVar9 + 0x28);
          puVar1[3] = iVar9;
          puVar1[4] = iVar9;
          puVar1[10] = uVar5;
          goto switchD_00045c54_caseD_6;
        case 6:
          goto switchD_00045c54_caseD_6;
        default:
          break;
        case 0x13:
        case 0x14:
          goto switchD_00045c54_caseD_13;
        }
      }
switchD_00045bba_caseD_9:
      iVar9 = -1;
LAB_00045dc4:
      if (local_40 != (int *)0x0) {
        if ((param_1 == 0) || (local_40 != *(int **)(param_1 + 8))) {
          FUN_0004022c();
        }
        else {
          iVar7 = *local_40;
          if (iVar7 != 0) {
            if (local_40[2] != 0) {
              *(int *)local_40[1] = local_40[2];
            }
            local_40[2] = iVar7;
            *local_40 = 0;
          }
        }
      }
      *param_4 = local_50;
      goto LAB_00045df0;
    }
  }
switchD_00045c54_caseD_13:
  iVar9 = -1;
LAB_00045df0:
  return iVar9;
switchD_00045c54_caseD_1:
  iVar10 = iVar10 + 1;
  local_48 = iVar6;
  if (*(int *)(iVar6 + 0x30) != 0) {
    if ((((!bVar12) && (param_6 != 0)) && (param_1 == 0)) &&
       (iVar9 = FUN_00040488(&local_40,param_6), iVar9 == -1)) goto LAB_00045dc4;
    uVar5 = 0;
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_58 = puVar1 + 0xc;
    for (local_3c[0] = *(undefined4 **)(iVar6 + 0x30); local_3c[0] != (undefined4 *)0x0;
        local_3c[0] = (undefined4 *)*local_3c[0]) {
      puVar8 = (undefined4 *)(*xmlMalloc)(0x18);
      if (puVar8 == (undefined4 *)0x0) {
        FUN_00040268("xmlDOMWrapCloneNode(): allocating namespace");
        goto switchD_00045c54_caseD_13;
      }
      *puVar8 = uVar5;
      puVar8[1] = uVar13;
      puVar8[2] = uVar14;
      puVar8[3] = uVar15;
      puVar8[4] = uVar5;
      puVar8[5] = uVar13;
      puVar8[1] = 0x12;
      if (local_3c[0][2] != 0) {
        uVar3 = xmlStrdup();
        puVar8[2] = uVar3;
      }
      if (local_3c[0][3] != 0) {
        uVar3 = xmlStrdup();
        puVar8[3] = uVar3;
      }
      *local_58 = puVar8;
      if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
        piVar11 = local_40;
        if (local_40 != (int *)0x0) {
          while (piVar11 = (int *)*piVar11, piVar11 != (int *)0x0) {
            if (((-2 < piVar11[5]) && (piVar11[4] == -1)) &&
               ((local_3c[0][3] == *(int *)(piVar11[3] + 0xc) || (iVar9 = xmlStrEqual(), iVar9 != 0)
                ))) {
              piVar11[4] = iVar10;
            }
          }
        }
        iVar9 = FUN_00040310(&local_40,0xffffffff,local_3c[0],puVar8,iVar10);
        if (iVar9 == 0) goto switchD_00045bba_caseD_9;
      }
      local_58 = puVar8;
    }
    bVar12 = true;
  }
switchD_00045c54_caseD_2:
  if (*(int *)(iVar6 + 0x24) != 0) {
    if ((((!bVar12) && (param_6 != 0)) && (param_1 == 0)) &&
       (iVar9 = FUN_00040488(&local_40,param_6), iVar9 == -1)) {
      iVar9 = -1;
      goto LAB_00045dc4;
    }
    piVar11 = local_40;
    if (local_40 == (int *)0x0) {
LAB_00045d6c:
      iVar9 = *(int *)(iVar6 + 0x24);
      if ((param_1 == 0) || (*(code **)(param_1 + 0xc) == (code *)0x0)) {
        if (param_6 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = local_48;
        }
        iVar9 = FUN_000413e0(param_5,iVar4,iVar9,local_3c,&local_40,iVar10,*(int *)(iVar6 + 4) == 2)
        ;
        if (iVar9 == -1) {
          iVar9 = -1;
          goto LAB_00045dc4;
        }
      }
      else {
        local_3c[0] = (undefined4 *)
                      (**(code **)(param_1 + 0xc))
                                (param_1,iVar6,*(undefined4 *)(iVar9 + 8),
                                 *(undefined4 *)(iVar9 + 0xc));
        iVar9 = FUN_00040310(&local_40,0xffffffff,*(undefined4 *)(iVar6 + 0x24),local_3c[0],
                             0xfffffffc);
        if (iVar9 == 0) goto switchD_00045bba_caseD_9;
      }
      puVar8 = local_3c[0];
    }
    else {
      do {
        piVar11 = (int *)*piVar11;
        if (piVar11 == (int *)0x0) goto LAB_00045d6c;
      } while ((piVar11[4] != -1) || (*(int *)(iVar6 + 0x24) != piVar11[2]));
      puVar8 = (undefined4 *)piVar11[3];
    }
    puVar1[9] = puVar8;
    bVar12 = true;
  }
  if ((((puVar1[1] == 2) && (puVar1[5] != 0)) &&
      (iVar9 = xmlIsID(param_5,puVar1[5],puVar1), iVar9 != 0)) &&
     (iVar9 = xmlNodeListGetString(*(undefined4 *)(iVar6 + 0x20),*(undefined4 *)(iVar6 + 0xc),1),
     iVar9 != 0)) {
    iVar4 = xmlAddID(0,param_5,iVar9,iVar6);
    if (iVar4 == 0) {
      (*xmlFree)(iVar9);
      goto switchD_00045bba_caseD_9;
    }
    (*xmlFree)(iVar9);
  }
  if ((*(int *)(iVar6 + 4) != 1) || (iVar9 = *(int *)(iVar6 + 0x2c), iVar9 == 0)) {
    do {
      iVar9 = *(int *)(iVar6 + 0xc);
      if (iVar9 != 0) {
        if (param_7 != 0) break;
        if (*(int *)(iVar6 + 4) == 2) {
          puVar8 = (undefined4 *)0x0;
          goto LAB_00045bde;
        }
      }
switchD_00045c54_caseD_6:
      puVar8 = puVar1;
      while( true ) {
        if (iVar6 == param_3) {
          iVar9 = 0;
          goto LAB_00045dc4;
        }
        iVar4 = *(int *)(iVar6 + 4);
        if ((iVar4 == 1) || (iVar4 - 0x13U < 2)) {
          if ((local_40 != (int *)0x0) && (*local_40 != 0)) {
            while ((piVar11 = (int *)local_40[1], piVar11 != (int *)0x0 && (iVar10 <= piVar11[5])))
            {
              puVar1 = (undefined4 *)piVar11[1];
              local_40[1] = (int)puVar1;
              if (puVar1 == (undefined4 *)0x0) {
                *local_40 = 0;
              }
              else {
                *puVar1 = 0;
              }
              *piVar11 = local_40[2];
              local_40[2] = (int)piVar11;
            }
            for (piVar11 = (int *)*local_40; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
              if (iVar10 <= piVar11[4]) {
                piVar11[4] = 0xffffffff;
              }
            }
          }
          iVar10 = iVar10 + -1;
        }
        iVar9 = *(int *)(iVar6 + 0x18);
        puVar1 = local_5c;
        if (iVar9 != 0) goto LAB_00045bde;
        puVar1 = (undefined4 *)puVar8[5];
        local_5c = (undefined4 *)puVar1[5];
        if (iVar4 == 2) break;
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[4] = puVar8;
        }
        iVar6 = *(int *)(iVar6 + 0x14);
        puVar8 = puVar1;
      }
      iVar6 = *(int *)(iVar6 + 0x14);
    } while( true );
  }
  puVar8 = (undefined4 *)0x0;
LAB_00045bde:
  iVar6 = iVar9;
  local_5c = puVar1;
  goto LAB_00045baa;
}
