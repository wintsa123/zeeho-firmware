// 功能：实现 xmlReconciliateNs：处理相关业务逻辑；调用 __xmlSimpleError、FUN_0004aebc，使用字符串 "fixing namespaces"，并访问全局量 LAB_0004b006，根据条件分支处理。
// 名称：xmlReconciliateNs
// 地址：0x4afbc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlReconciliateNs(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  if ((((param_2 == 0) || (*(int *)(param_2 + 4) != 1 || param_1 == 0)) ||
      (*(int *)(param_1 + 4) != 9)) || (*(int *)(param_2 + 0x20) != param_1)) {
    return 0xffffffff;
  }
  iVar7 = 0;
  iVar1 = 0;
  iVar2 = 0;
  iVar8 = param_2;
  iVar9 = 0;
LAB_0004b006:
  do {
    iVar10 = iVar9;
    if (*(int *)(iVar8 + 0x24) != 0) {
      if (iVar9 == 0) {
        iVar1 = (*xmlMalloc)(0x28);
        if (iVar1 == 0) {
LAB_0004b21c:
          __xmlSimpleError(2,2,0,0,"fixing namespaces");
          return 0xffffffff;
        }
        iVar2 = (*xmlMalloc)(0x28);
        if (iVar2 == 0) goto LAB_0004b1f8;
        iVar9 = 10;
      }
      iVar10 = iVar9;
      if (iVar7 < 1) {
        iVar6 = 0;
LAB_0004b05c:
        if (iVar6 != iVar7) goto LAB_0004b062;
        iVar4 = *(int *)(iVar8 + 0x24);
      }
      else {
        iVar4 = *(int *)(iVar8 + 0x24);
        piVar3 = (int *)(iVar1 + -4);
        iVar6 = 0;
        do {
          piVar3 = piVar3 + 1;
          if (*piVar3 == iVar4) {
            *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar2 + iVar6 * 4);
            goto LAB_0004b05c;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 != iVar7);
      }
      iVar6 = FUN_0004aebc(param_1,param_2,iVar4);
      if (iVar6 != 0) {
        if (iVar9 <= iVar7) {
          iVar10 = iVar9 << 1;
          iVar1 = (*xmlRealloc)(iVar1);
          if (iVar1 == 0) {
LAB_0004b248:
            __xmlSimpleError(2,2,0,0,"fixing namespaces");
            (*xmlFree)(iVar2);
            return 0xffffffff;
          }
          iVar2 = (*xmlRealloc)(iVar2,iVar9 << 3);
          if (iVar2 == 0) {
LAB_0004b1f8:
            __xmlSimpleError(2,2,0,0,"fixing namespaces");
            (*xmlFree)(iVar1);
            return 0xffffffff;
          }
        }
        *(int *)(iVar2 + iVar7 * 4) = iVar6;
        iVar9 = iVar7 * 4;
        iVar7 = iVar7 + 1;
        *(undefined4 *)(iVar1 + iVar9) = *(undefined4 *)(iVar8 + 0x24);
        *(int *)(iVar8 + 0x24) = iVar6;
      }
    }
LAB_0004b062:
    if (*(int *)(iVar8 + 4) == 1) {
      iVar9 = *(int *)(iVar8 + 0x2c);
      if (iVar9 != 0) {
        iVar6 = iVar10;
        do {
          iVar10 = iVar6;
          if (*(int *)(iVar9 + 0x24) != 0) {
            if (iVar6 == 0) {
              iVar1 = (*xmlMalloc)(0x28);
              if (iVar1 == 0) goto LAB_0004b21c;
              iVar2 = (*xmlMalloc)(0x28);
              if (iVar2 == 0) goto LAB_0004b1f8;
              iVar6 = 10;
            }
            iVar10 = iVar6;
            if (iVar7 < 1) {
              iVar4 = 0;
LAB_0004b130:
              if (iVar7 != iVar4) goto LAB_0004b134;
              iVar5 = *(int *)(iVar9 + 0x24);
            }
            else {
              iVar5 = *(int *)(iVar9 + 0x24);
              piVar3 = (int *)(iVar1 + -4);
              iVar4 = 0;
              do {
                piVar3 = piVar3 + 1;
                if (*piVar3 == iVar5) {
                  *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(iVar2 + iVar4 * 4);
                  goto LAB_0004b130;
                }
                iVar4 = iVar4 + 1;
              } while (iVar7 != iVar4);
            }
            iVar4 = FUN_0004aebc(param_1,param_2,iVar5);
            if (iVar4 != 0) {
              if (iVar6 <= iVar7) {
                iVar10 = iVar6 << 1;
                iVar1 = (*xmlRealloc)(iVar1);
                if (iVar1 == 0) goto LAB_0004b248;
                iVar2 = (*xmlRealloc)(iVar2,iVar6 << 3);
                if (iVar2 == 0) goto LAB_0004b1f8;
              }
              *(int *)(iVar2 + iVar7 * 4) = iVar4;
              iVar6 = iVar7 * 4;
              iVar7 = iVar7 + 1;
              *(undefined4 *)(iVar1 + iVar6) = *(undefined4 *)(iVar9 + 0x24);
              *(int *)(iVar9 + 0x24) = iVar4;
            }
          }
LAB_0004b134:
          iVar9 = *(int *)(iVar9 + 0x18);
          iVar6 = iVar10;
        } while (iVar9 != 0);
        goto LAB_0004b068;
      }
      iVar9 = *(int *)(iVar8 + 0xc);
      if (iVar9 == 0) goto LAB_0004b07c;
    }
    else {
LAB_0004b068:
      iVar9 = *(int *)(iVar8 + 0xc);
      if ((iVar9 == 0) || (*(int *)(iVar8 + 4) == 5)) {
LAB_0004b07c:
        if (param_2 == iVar8) {
LAB_0004b0a8:
          if (iVar1 != 0) {
            (*xmlFree)(iVar1);
          }
          if (iVar2 != 0) {
            (*xmlFree)(iVar2);
          }
          return 0;
        }
        if (*(int *)(iVar8 + 0x18) != 0) {
          iVar8 = *(int *)(iVar8 + 0x18);
          iVar9 = iVar10;
          goto LAB_0004b006;
        }
        while (iVar6 = *(int *)(iVar8 + 0x14), iVar6 != 0) {
          if ((param_2 != iVar6) && (iVar9 = *(int *)(iVar6 + 0x18), iVar9 != 0)) goto LAB_0004b0a4;
          if ((*(int *)(iVar6 + 0x14) == 0) || (iVar8 = iVar6, param_2 == iVar6)) goto LAB_0004b0a8;
        }
        iVar9 = *(int *)(iVar8 + 0x18);
        if (iVar9 == 0) goto LAB_0004b0a8;
LAB_0004b0a4:
        if (param_2 == iVar9) goto LAB_0004b0a8;
      }
    }
    iVar8 = iVar9;
    iVar9 = iVar10;
  } while( true );
}
