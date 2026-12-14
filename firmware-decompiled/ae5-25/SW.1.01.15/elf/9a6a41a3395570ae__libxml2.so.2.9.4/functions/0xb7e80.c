// 功能：实现 xmlSAX2StartElementNs：初始化、分配或创建对象并建立所需关联；调用 FUN_000b6928、xmlStrdup、xmlNewDocNode、xmlDictQLookup、xmlBuildQName，使用字符串 "Validation failed: no DTD found !"，并访问全局量 LAB_000b7ede，根据条件分支处理。
// 名称：xmlSAX2StartElementNs
// 地址：0xb7e80
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2StartElementNs
               (int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int param_7
               ,int param_8,undefined4 *param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int local_3c;

  local_3c = param_7;
  if (param_1 == 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x34);
  if (((*(int *)(param_1 + 0x68) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x30) == 0)) &&
     ((iVar10 = *(int *)(*(int *)(param_1 + 8) + 0x2c), iVar10 == 0 ||
      ((((*(int *)(iVar10 + 0x24) == 0 && (*(int *)(iVar10 + 0x28) == 0)) &&
        (*(int *)(iVar10 + 0x2c) == 0)) && (*(int *)(iVar10 + 0x30) == 0)))))) {
    FUN_000b6928(param_1,0x20a,"Validation failed: no DTD found !",0,0);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if (param_3 == 0 || param_4 != 0) {
    puVar12 = *(undefined4 **)(param_1 + 0x174);
    if (puVar12 != (undefined4 *)0x0) {
LAB_000b7ede:
      uVar8 = puVar12[6];
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + -1;
      *(undefined4 *)(param_1 + 0x174) = uVar8;
      *puVar12 = 0;
      puVar12[1] = uVar1;
      puVar12[2] = uVar2;
      puVar12[3] = uVar3;
      puVar12[4] = 0;
      puVar12[5] = uVar1;
      puVar12[6] = uVar2;
      puVar12[7] = uVar3;
      puVar12[8] = 0;
      puVar12[9] = uVar1;
      puVar12[10] = uVar2;
      puVar12[0xb] = uVar3;
      puVar12[0xb] = 0;
      puVar12[0xc] = uVar1;
      puVar12[0xd] = uVar2;
      puVar12[0xe] = uVar3;
      iVar10 = *(int *)(param_1 + 0x16c);
      puVar12[1] = 1;
      if (iVar10 == 0) {
LAB_000b82d0:
        iVar10 = xmlStrdup(param_2);
        puVar12[2] = iVar10;
        if (iVar10 == 0) goto LAB_000b810a;
      }
      else {
LAB_000b7f10:
        puVar12[2] = param_2;
      }
      goto LAB_000b7f14;
    }
LAB_000b8154:
    if (*(int *)(param_1 + 0x16c) != 0) goto LAB_000b815c;
LAB_000b80f6:
    puVar12 = (undefined4 *)xmlNewDocNode(*(undefined4 *)(param_1 + 8),0,param_2);
joined_r0x000b816c:
    if (puVar12 == (undefined4 *)0x0) goto LAB_000b810a;
  }
  else {
    if (*(int *)(param_1 + 0x16c) != 0) {
      iVar10 = xmlDictQLookup(*(undefined4 *)(param_1 + 0x128),param_3,param_2);
      puVar12 = *(undefined4 **)(param_1 + 0x174);
      if (iVar10 == 0) {
        if (puVar12 == (undefined4 *)0x0) goto LAB_000b8154;
      }
      else {
        param_2 = iVar10;
        if (puVar12 == (undefined4 *)0x0) {
          if (*(int *)(param_1 + 0x16c) == 0) goto LAB_000b80f6;
          goto LAB_000b815c;
        }
      }
      goto LAB_000b7ede;
    }
    iVar10 = xmlBuildQName(param_2,param_3,0);
    puVar12 = *(undefined4 **)(param_1 + 0x174);
    if (puVar12 == (undefined4 *)0x0) {
      if (*(int *)(param_1 + 0x16c) == 0) {
        if (iVar10 == 0) goto LAB_000b80f6;
        puVar12 = (undefined4 *)xmlNewDocNodeEatName(*(undefined4 *)(param_1 + 8),0,iVar10,0);
        goto joined_r0x000b816c;
      }
LAB_000b815c:
      puVar12 = (undefined4 *)xmlNewDocNodeEatName(*(undefined4 *)(param_1 + 8),0,param_2);
      goto joined_r0x000b816c;
    }
    uVar8 = puVar12[6];
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + -1;
    *(undefined4 *)(param_1 + 0x174) = uVar8;
    *puVar12 = 0;
    puVar12[1] = uVar1;
    puVar12[2] = uVar2;
    puVar12[3] = uVar3;
    puVar12[4] = 0;
    puVar12[5] = uVar1;
    puVar12[6] = uVar2;
    puVar12[7] = uVar3;
    puVar12[8] = 0;
    puVar12[9] = uVar1;
    puVar12[10] = uVar2;
    puVar12[0xb] = uVar3;
    puVar12[0xb] = 0;
    puVar12[0xc] = uVar1;
    puVar12[0xd] = uVar2;
    puVar12[0xe] = uVar3;
    iVar13 = *(int *)(param_1 + 0x16c);
    puVar12[1] = 1;
    if (iVar13 != 0) goto LAB_000b7f10;
    if (iVar10 == 0) goto LAB_000b82d0;
    puVar12[2] = iVar10;
LAB_000b7f14:
    if ((__xmlRegisterCallbacks != 0) &&
       (piVar6 = (int *)__xmlRegisterNodeDefaultValue(), *piVar6 != 0)) {
      puVar7 = (undefined4 *)__xmlRegisterNodeDefaultValue();
      (*(code *)*puVar7)(puVar12);
    }
  }
  if ((*(int *)(param_1 + 0x118) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    iVar10 = *(int *)(*(int *)(param_1 + 0x24) + 0x1c);
    if (0xfffe < iVar10) {
      iVar10 = 0xffff;
    }
    *(short *)(puVar12 + 0xe) = (short)iVar10;
  }
  if (iVar9 == 0) {
    xmlAddChild(*(undefined4 *)(param_1 + 8),puVar12);
    if (0 < param_5) goto LAB_000b7f4a;
    *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
    nodePush(param_1,puVar12);
  }
  else {
    if (param_5 < 1) {
      *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
      nodePush(param_1,puVar12);
    }
    else {
LAB_000b7f4a:
      piVar11 = param_6 + param_5 * 2;
      piVar6 = (int *)0x0;
      do {
        while( true ) {
          iVar10 = *param_6;
          iVar13 = param_6[1];
          piVar4 = (int *)xmlNewNs(0,iVar13,iVar10);
          if (piVar4 != (int *)0x0) break;
LAB_000b7f90:
          param_6 = param_6 + 2;
          if (param_6 == piVar11) goto LAB_000b7fe4;
        }
        if (piVar6 == (int *)0x0) {
          puVar12[0xc] = piVar4;
        }
        else {
          *piVar6 = (int)piVar4;
        }
        if (param_4 != 0 && param_3 == iVar10) {
          puVar12[9] = piVar4;
        }
        piVar6 = piVar4;
        if ((((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x68) != 0)) &&
            (*(int *)(param_1 + 0xc) != 0)) &&
           ((iVar10 = *(int *)(param_1 + 8), iVar10 != 0 && (*(int *)(iVar10 + 0x2c) != 0)))) {
          uVar5 = xmlValidateOneNamespace(param_1 + 0x6c,iVar10,puVar12,param_3,piVar4,iVar13);
          *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar5;
          goto LAB_000b7f90;
        }
        param_6 = param_6 + 2;
      } while (param_6 != piVar11);
LAB_000b7fe4:
      *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
      nodePush(param_1,puVar12);
      if (iVar9 == 0) goto LAB_000b800c;
    }
    if (*(int *)(iVar9 + 4) == 1) {
      xmlAddChild(iVar9,puVar12);
    }
    else {
      xmlAddSibling();
    }
  }
LAB_000b800c:
  if ((param_8 != 0) && (-1 < *(int *)(param_1 + 0x114) << 0x1d)) {
    local_3c = param_7 - param_8;
  }
  if ((param_4 != 0) && (puVar12[9] == 0)) {
    iVar9 = xmlSearchNs(*(undefined4 *)(param_1 + 8),iVar9,param_3);
    puVar12[9] = iVar9;
    if (iVar9 == 0) {
      iVar9 = xmlStrEqual(param_3,&DAT_000c5314);
      if (iVar9 == 0) {
        iVar9 = puVar12[9];
      }
      else {
        iVar9 = xmlSearchNs(*(undefined4 *)(param_1 + 8),puVar12,param_3);
        puVar12[9] = iVar9;
      }
      if (iVar9 == 0) {
        iVar9 = xmlNewNs(puVar12,0,param_3);
        if (iVar9 == 0) {
LAB_000b810a:
          FUN_000b6c3c(param_1,"xmlSAX2StartElementNs");
          return;
        }
        if (param_3 == 0) {
          FUN_000b69bc(param_1,0xc9,"Namespace default prefix was not found\n",0,0);
        }
        else {
          FUN_000b69bc(param_1,0xc9,"Namespace prefix %s was not found\n",param_3,0);
        }
      }
    }
  }
  if (0 < local_3c) {
    puVar12 = param_9 + local_3c * 5;
    do {
      iVar9 = param_9[1];
      if ((iVar9 == 0) || (param_9[2] != 0)) {
LAB_000b803c:
        FUN_000b7ae0(param_1,*param_9,iVar9,param_9[3],param_9[4]);
      }
      else if (*(int *)(param_1 + 0x16c) == 0) {
        iVar9 = xmlBuildQName(*param_9,iVar9,0,0);
        if (iVar9 == 0) goto LAB_000b8078;
        FUN_000b7ae0(param_1,iVar9,0,param_9[3],param_9[4]);
        (*xmlFree)(iVar9);
      }
      else {
        iVar9 = xmlDictQLookup(*(undefined4 *)(param_1 + 0x128),iVar9,*param_9);
        if (iVar9 == 0) {
LAB_000b8078:
          iVar9 = param_9[1];
          goto LAB_000b803c;
        }
        FUN_000b7ae0(param_1,iVar9,0,param_9[3],param_9[4]);
      }
      param_9 = param_9 + 5;
    } while (puVar12 != param_9);
  }
  if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0x88) == -0x5432edcc)) {
    iVar9 = xmlValidateDtdFinal(param_1 + 0x6c,*(undefined4 *)(param_1 + 8));
    if (iVar9 < 1) {
      *(undefined4 *)(param_1 + 100) = 0;
      if (iVar9 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    uVar5 = xmlValidateRoot(param_1 + 0x6c,*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x88) = 0xabcd1235;
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar5;
  }
  return;
}
