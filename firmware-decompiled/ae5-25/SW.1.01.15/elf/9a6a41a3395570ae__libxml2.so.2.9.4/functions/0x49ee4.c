// 功能：实现 xmlFreeNodeList：清理、释放相关资源或注销对象；调用 FUN_00048ad0、xmlFreeDoc、__xmlDeregisterNodeDefaultValue、xmlFreePropList、xmlDictOwns，操作全局量 LAB_00049f2a、LAB_00049f9c，根据条件分支处理，包含循环遍历。
// 名称：xmlFreeNodeList
// 地址：0x49ee4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeNodeList(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;

  if (param_1 == 0) {
    return;
  }
  uVar7 = *(uint *)(param_1 + 4);
  if (uVar7 == 0x12) {
    FUN_00048ad0();
    return;
  }
  if (uVar7 == 0x15 || (uVar7 & 0xfffffffb) == 9) {
    xmlFreeDoc();
    return;
  }
  iVar9 = *(int *)(param_1 + 0x20);
  if (iVar9 != 0) {
    iVar9 = *(int *)(iVar9 + 0x50);
  }
  do {
    iVar8 = *(int *)(param_1 + 0x18);
    if (uVar7 != 0xe) {
      if (__xmlRegisterCallbacks != 0) {
        piVar3 = (int *)__xmlDeregisterNodeDefaultValue();
        if (*piVar3 != 0) {
          puVar4 = (undefined4 *)__xmlDeregisterNodeDefaultValue();
          (*(code *)*puVar4)(param_1);
        }
        uVar7 = *(uint *)(param_1 + 4);
      }
      if (*(int *)(param_1 + 0xc) == 0) {
LAB_00049f2a:
        uVar5 = uVar7 - 0x13;
        uVar1 = uVar7;
        if (uVar7 != 1) {
          uVar1 = uVar5;
        }
        if (uVar1 != 0 && (uVar7 != 1 && uVar5 != 1)) {
          bVar10 = (uVar7 & 0xfffffffb) != 1;
          uVar7 = 1;
          if (bVar10) {
            uVar7 = uVar5;
          }
          if (uVar7 != 0 && (bVar10 && uVar5 != 1)) goto LAB_00049f9c;
        }
        else {
          if (*(int *)(param_1 + 0x2c) == 0) {
            bVar10 = (uVar7 & 0xfffffffb) != 1;
            uVar7 = 1;
            if (bVar10) {
              uVar7 = uVar5;
            }
            if (uVar7 != 0 && (bVar10 && uVar5 != 1)) goto LAB_00049f9c;
          }
          else {
            xmlFreePropList();
            uVar7 = *(uint *)(param_1 + 4);
            iVar6 = uVar7 - 0x13;
            bVar10 = (uVar7 & 0xfffffffb) != 1;
            iVar2 = 1;
            if (bVar10) {
              iVar2 = iVar6;
            }
            if (iVar2 != 0 && (bVar10 && iVar6 != 1)) {
LAB_00049f9c:
              iVar2 = *(int *)(param_1 + 0x28);
              if (iVar2 == param_1 + 0x2c || iVar2 == 0) goto LAB_00049f68;
              if (iVar9 != 0) {
                iVar2 = xmlDictOwns(iVar9,iVar2);
                if (iVar2 != 0) {
                  uVar7 = *(uint *)(param_1 + 4);
                  iVar6 = uVar7 - 0x13;
                  goto LAB_00049f58;
                }
                iVar2 = *(int *)(param_1 + 0x28);
              }
              (*xmlFree)(iVar2);
              uVar7 = *(uint *)(param_1 + 4);
              iVar6 = uVar7 - 0x13;
            }
LAB_00049f58:
            iVar2 = 1;
            if (uVar7 != 1) {
              iVar2 = iVar6;
            }
            if (iVar2 != 0 && (uVar7 != 1 && iVar6 != 1)) goto LAB_00049f68;
          }
          if (*(int *)(param_1 + 0x30) != 0) {
            FUN_00048ad0();
          }
        }
      }
      else if (uVar7 != 5) {
        xmlFreeNodeList();
        uVar7 = *(uint *)(param_1 + 4);
        goto LAB_00049f2a;
      }
LAB_00049f68:
      iVar2 = *(int *)(param_1 + 8);
      if ((iVar2 != 0) && (*(int *)(param_1 + 4) != 3 && *(int *)(param_1 + 4) != 8)) {
        if (iVar9 != 0) {
          iVar2 = xmlDictOwns(iVar9,iVar2);
          if (iVar2 != 0) goto LAB_00049f76;
          iVar2 = *(int *)(param_1 + 8);
        }
        (*xmlFree)(iVar2);
      }
LAB_00049f76:
      (*xmlFree)(param_1);
    }
    if (iVar8 == 0) {
      return;
    }
    uVar7 = *(uint *)(iVar8 + 4);
    param_1 = iVar8;
  } while( true );
}
