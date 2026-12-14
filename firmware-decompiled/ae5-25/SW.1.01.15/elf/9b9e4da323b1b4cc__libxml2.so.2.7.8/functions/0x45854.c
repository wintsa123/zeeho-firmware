// 功能：实现 xmlDOMWrapReconcileNamespaces：处理相关业务逻辑；调用 FUN_00040488、xmlStrEqual、FUN_0004027e、FUN_00040310、xmlFreeNs，操作全局量 LAB_000459bc、LAB_00045932，根据条件分支处理，包含循环遍历。
// 名称：xmlDOMWrapReconcileNamespaces
// 地址：0x45854
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlDOMWrapReconcileNamespaces(undefined4 param_1,int param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
  undefined4 *local_3c;
  int *local_38;
  int local_34 [4];

  local_38 = (int *)0x0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  if (((param_2 == 0) || (iVar11 = *(int *)(param_2 + 0x20), iVar11 == 0)) ||
     (*(int *)(param_2 + 4) != 1)) {
    return 0xffffffff;
  }
  iVar9 = 0;
  bVar1 = false;
  iVar8 = -1;
  iVar6 = param_2;
  do {
    if (*(int *)(iVar6 + 4) == 1) {
      puVar5 = *(undefined4 **)(iVar6 + 0x30);
      iVar8 = iVar8 + 1;
      iVar9 = iVar6;
      if (puVar5 == (undefined4 *)0x0) goto LAB_000459bc;
      puVar10 = (undefined4 *)0x0;
      bVar12 = true;
      local_3c = puVar5;
      if (((!bVar1) && (iVar4 = *(int *)(param_2 + 0x14), iVar4 != 0)) &&
         ((iVar4 != *(int *)(iVar4 + 0x20) && (iVar4 = FUN_00040488(&local_38), iVar4 == -1))))
      goto LAB_00045932;
      do {
        if (((param_3 & 1) != 0) && (local_38 != (int *)0x0)) {
          for (piVar2 = (int *)*local_38; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
            if ((((-2 < piVar2[5]) && (piVar2[4] == -1)) &&
                ((local_3c[3] == *(int *)(piVar2[3] + 0xc) || (iVar4 = xmlStrEqual(), iVar4 != 0))))
               && ((local_3c[2] == *(int *)(piVar2[3] + 8) || (iVar4 = xmlStrEqual(), iVar4 != 0))))
            {
              iVar4 = FUN_0004027e(local_34,local_34 + 1,local_34 + 2,local_3c,piVar2[3]);
              if (iVar4 == -1) goto LAB_00045932;
              if (puVar10 == (undefined4 *)0x0) {
                *(undefined4 *)(iVar6 + 0x30) = *local_3c;
              }
              else {
                *puVar10 = *local_3c;
              }
              goto LAB_000459ae;
            }
          }
        }
        if ((*(undefined4 **)(iVar6 + 0x24) != (undefined4 *)0x0) && (bVar12)) {
          bVar12 = *(undefined4 **)(iVar6 + 0x24) != local_3c;
        }
        if (local_38 != (int *)0x0) {
          for (piVar2 = (int *)*local_38; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
            if (((-2 < piVar2[5]) && (piVar2[4] == -1)) &&
               ((local_3c[3] == *(int *)(piVar2[3] + 0xc) || (iVar4 = xmlStrEqual(), iVar4 != 0))))
            {
              piVar2[4] = iVar8;
            }
          }
        }
        iVar4 = FUN_00040310(&local_38,0xffffffff,local_3c,local_3c,iVar8);
        if (iVar4 == 0) goto LAB_00045932;
        puVar10 = local_3c;
LAB_000459ae:
        local_3c = (undefined4 *)*local_3c;
      } while (local_3c != (undefined4 *)0x0);
      bVar1 = true;
      if (bVar12) goto LAB_000459bc;
LAB_00045a06:
      bVar1 = true;
LAB_00045a08:
      if (*(int *)(iVar6 + 4) != 1) goto LAB_00045a12;
      iVar4 = *(int *)(iVar6 + 0x2c);
      if (iVar4 == 0) goto LAB_00045a12;
    }
    else {
      if (*(int *)(iVar6 + 4) == 2) {
LAB_000459bc:
        if (*(int *)(iVar6 + 0x24) != 0) {
          if ((((!bVar1) && (iVar4 = *(int *)(param_2 + 0x14), iVar4 != 0)) &&
              (iVar4 != *(int *)(iVar4 + 0x20))) && (iVar4 = FUN_00040488(&local_38), iVar4 == -1))
          {
LAB_00045932:
            uVar7 = 0xffffffff;
LAB_00045936:
            if (local_34[0] != 0) {
              for (iVar11 = 0; iVar11 < local_34[2]; iVar11 = iVar11 + 1) {
                xmlFreeNs(*(undefined4 *)(local_34[0] + iVar11 * 8));
              }
              (*xmlFree)();
            }
            if (local_38 == (int *)0x0) {
              return uVar7;
            }
            FUN_0004022c();
            return uVar7;
          }
          if (local_34[0] != 0) {
            for (iVar4 = 0; iVar4 < local_34[2]; iVar4 = iVar4 + 1) {
              if (*(int *)(local_34[0] + iVar4 * 8) == *(int *)(iVar6 + 0x24)) {
                *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(local_34[0] + (iVar4 * 2 + 1) * 4);
                break;
              }
            }
          }
          piVar2 = local_38;
          if (local_38 == (int *)0x0) {
LAB_00045aae:
            iVar4 = FUN_000413e0(iVar11,iVar9,*(undefined4 *)(iVar6 + 0x24),&local_3c,&local_38,
                                 iVar8,*(int *)(iVar6 + 4) == 2);
            if (iVar4 == -1) goto LAB_00045932;
            puVar5 = local_3c;
          }
          else {
            do {
              piVar2 = (int *)*piVar2;
              if (piVar2 == (int *)0x0) goto LAB_00045aae;
            } while ((piVar2[4] != -1) || (piVar2[2] != *(int *)(iVar6 + 0x24)));
            puVar5 = (undefined4 *)piVar2[3];
          }
          *(undefined4 **)(iVar6 + 0x24) = puVar5;
          goto LAB_00045a06;
        }
        goto LAB_00045a08;
      }
      do {
        do {
          if (iVar6 == param_2) {
            uVar7 = 0;
            goto LAB_00045936;
          }
          iVar3 = *(int *)(iVar6 + 4);
          if (iVar3 == 1) {
            if ((local_38 != (int *)0x0) && (*local_38 != 0)) {
              while ((piVar2 = (int *)local_38[1], piVar2 != (int *)0x0 && (iVar8 <= piVar2[5]))) {
                puVar5 = (undefined4 *)piVar2[1];
                local_38[1] = (int)puVar5;
                if (puVar5 == (undefined4 *)0x0) {
                  *local_38 = 0;
                }
                else {
                  *puVar5 = 0;
                }
                *piVar2 = local_38[2];
                local_38[2] = (int)piVar2;
              }
              for (piVar2 = (int *)*local_38; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
                if (iVar8 <= piVar2[4]) {
                  piVar2[4] = 0xffffffff;
                }
              }
            }
            iVar8 = iVar8 + -1;
          }
          iVar4 = *(int *)(iVar6 + 0x18);
          if (iVar4 != 0) goto LAB_00045a22;
          iVar6 = *(int *)(iVar6 + 0x14);
        } while (iVar3 != 2);
LAB_00045a12:
      } while ((*(int *)(iVar6 + 4) != 1) || (iVar4 = *(int *)(iVar6 + 0xc), iVar4 == 0));
    }
LAB_00045a22:
    iVar6 = iVar4;
  } while( true );
}
