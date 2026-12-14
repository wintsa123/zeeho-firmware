// 功能：实现 xmlFreeNode：清理、释放相关资源或注销对象；调用 xmlFreeDtd、xmlFreeNs、xmlFreeProp、__xmlDeregisterNodeDefaultValue、xmlDictOwns，操作全局量 LAB_0004a170、LAB_0004a258，根据条件分支处理，包含循环遍历。
// 名称：xmlFreeNode
// 地址：0x4a13c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeNode(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  if (param_1 == 0) {
    return;
  }
  uVar6 = *(uint *)(param_1 + 4);
  if (uVar6 == 0xe) {
    xmlFreeDtd();
    return;
  }
  if (uVar6 == 0x12) {
    xmlFreeNs();
    return;
  }
  if (uVar6 == 2) {
    xmlFreeProp();
    return;
  }
  if (__xmlRegisterCallbacks == 0) {
    iVar8 = *(int *)(param_1 + 0x20);
    if (iVar8 != 0) goto LAB_0004a170;
LAB_0004a258:
    iVar8 = 0;
    if (uVar6 != 0x11) goto LAB_0004a17c;
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 != 0) goto LAB_0004a262;
    iVar2 = *(int *)(param_1 + 0x34);
    if (iVar2 != 0) goto LAB_0004a270;
    if (*(int *)(param_1 + 0xc) != 0) goto LAB_0004a1ba;
    uVar5 = 0xfffffffe;
    iVar8 = 0;
    goto LAB_0004a204;
  }
  piVar3 = (int *)__xmlDeregisterNodeDefaultValue();
  if (*piVar3 != 0) {
    puVar4 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
    (*(code *)*puVar4)(param_1);
  }
  iVar8 = *(int *)(param_1 + 0x20);
  uVar6 = *(uint *)(param_1 + 4);
  if (iVar8 == 0) goto LAB_0004a258;
LAB_0004a170:
  iVar8 = *(int *)(iVar8 + 0x50);
  if (uVar6 == 0x11) {
    iVar2 = *(int *)(param_1 + 0x38);
    if (iVar2 == 0) {
LAB_0004a26a:
      iVar2 = *(int *)(param_1 + 0x34);
      if (iVar2 != 0) {
        if (iVar8 != 0) goto LAB_0004a296;
        goto LAB_0004a270;
      }
    }
    else {
      if (iVar8 == 0) {
LAB_0004a262:
        (*xmlFree)(iVar2);
        goto LAB_0004a26a;
      }
      iVar2 = xmlDictOwns(iVar8,iVar2);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x38);
        goto LAB_0004a262;
      }
      iVar2 = *(int *)(param_1 + 0x34);
      if (iVar2 == 0) {
        uVar6 = *(uint *)(param_1 + 4);
        goto LAB_0004a17c;
      }
LAB_0004a296:
      iVar2 = xmlDictOwns(iVar8,iVar2);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x34);
LAB_0004a270:
        (*xmlFree)(iVar2);
      }
    }
    uVar6 = *(uint *)(param_1 + 4);
  }
LAB_0004a17c:
  if (*(int *)(param_1 + 0xc) == 0) {
LAB_0004a1c0:
    uVar5 = uVar6 - 0x13;
    uVar1 = uVar6;
    if (uVar6 != 1) {
      uVar1 = uVar5;
    }
    if (uVar1 != 0 && (uVar6 != 1 && uVar5 != 1)) {
LAB_0004a204:
      iVar2 = *(int *)(param_1 + 0x28);
      if (uVar5 < 2 || (iVar2 == 0 || uVar6 == 5)) goto LAB_0004a184;
      if (iVar2 != param_1 + 0x2c) {
        if (iVar8 == 0) {
LAB_0004a236:
          (*xmlFree)(iVar2);
        }
        else {
          iVar2 = xmlDictOwns(iVar8,iVar2);
          if (iVar2 == 0) {
            iVar2 = *(int *)(param_1 + 0x28);
            goto LAB_0004a236;
          }
        }
        uVar6 = *(uint *)(param_1 + 4);
        goto LAB_0004a184;
      }
      iVar2 = *(int *)(param_1 + 8);
      if (iVar2 == 0) goto LAB_0004a1a4;
      goto LAB_0004a188;
    }
    iVar2 = *(int *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x2c) != 0) {
      do {
        iVar7 = *(int *)(iVar2 + 0x18);
        xmlFreeProp(iVar2);
        iVar2 = iVar7;
      } while (iVar7 != 0);
      uVar6 = *(uint *)(param_1 + 4);
    }
    if (uVar6 != 1) {
      uVar5 = uVar6 - 0x13;
      goto LAB_0004a204;
    }
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) goto LAB_0004a1ea;
  }
  else {
    if (uVar6 != 5) {
LAB_0004a1ba:
      xmlFreeNodeList();
      uVar6 = *(uint *)(param_1 + 4);
      goto LAB_0004a1c0;
    }
LAB_0004a184:
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
LAB_0004a188:
      if (uVar6 != 3 && uVar6 != 8) {
LAB_0004a1ea:
        if (iVar8 == 0) {
LAB_0004a1f8:
          (*xmlFree)(iVar2);
        }
        else {
          iVar8 = xmlDictOwns(iVar8,iVar2);
          if (iVar8 == 0) {
            iVar2 = *(int *)(param_1 + 8);
            goto LAB_0004a1f8;
          }
        }
        uVar6 = *(uint *)(param_1 + 4);
      }
    }
    uVar5 = uVar6;
    if (uVar6 != 1) {
      uVar5 = uVar6 - 0x13;
    }
    if (uVar5 != 0 && (uVar6 != 1 && uVar6 != 0x14)) goto LAB_0004a1a4;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00048ad0();
  }
LAB_0004a1a4:
  (*xmlFree)(param_1);
  return;
}
