// 功能：实现 xmlReconciliateNs：处理相关业务逻辑；调用 FUN_00040268、FUN_000431d8，使用字符串 "fixing namespaces"，并访问全局量 LAB_000432c4，根据条件分支处理。
// 名称：xmlReconciliateNs
// 地址：0x43294
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlReconciliateNs(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if ((((param_2 == 0) || (*(int *)(param_2 + 4) != 1)) || (param_1 == 0)) ||
     ((*(int *)(param_1 + 4) != 9 || (*(int *)(param_2 + 0x20) != param_1)))) {
    return 0xffffffff;
  }
  iVar2 = 0;
  iVar3 = 0;
  iVar8 = 0;
  iVar5 = 0;
  iVar4 = param_2;
LAB_000432c4:
  if (*(int *)(iVar4 + 0x24) != 0) {
    if (iVar5 == 0) {
      iVar3 = (*xmlMalloc)(0x28);
      if (iVar3 == 0) {
LAB_000432e0:
        FUN_00040268("fixing namespaces");
        return 0xffffffff;
      }
      iVar2 = (*xmlMalloc)(0x28);
      if (iVar2 != 0) {
        iVar5 = 10;
        goto LAB_00043310;
      }
LAB_000432fc:
      iVar2 = iVar3;
      FUN_00040268("fixing namespaces");
LAB_00043362:
      (*xmlFree)(iVar2);
      return 0xffffffff;
    }
LAB_00043310:
    for (iVar9 = 0; iVar9 < iVar8; iVar9 = iVar9 + 1) {
      if (*(int *)(iVar3 + iVar9 * 4) == *(int *)(iVar4 + 0x24)) {
        *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar2 + iVar9 * 4);
        goto LAB_00043378;
      }
    }
    if ((iVar9 == iVar8) &&
       (iVar1 = FUN_000431d8(param_1,param_2,*(undefined4 *)(iVar4 + 0x24)), iVar1 != 0)) {
      iVar6 = iVar5;
      if (iVar5 <= iVar9) {
        iVar6 = iVar5 << 1;
        iVar3 = (*xmlRealloc)(iVar3);
        if (iVar3 == 0) {
LAB_00043354:
          FUN_00040268("fixing namespaces");
          goto LAB_00043362;
        }
        iVar2 = (*xmlRealloc)(iVar2,iVar5 << 3);
        if (iVar2 == 0) goto LAB_000432fc;
      }
      *(int *)(iVar2 + iVar8 * 4) = iVar1;
      iVar5 = iVar8 * 4;
      iVar8 = iVar8 + 1;
      *(undefined4 *)(iVar3 + iVar5) = *(undefined4 *)(iVar4 + 0x24);
      *(int *)(iVar4 + 0x24) = iVar1;
      iVar5 = iVar6;
    }
  }
LAB_00043378:
  if (*(int *)(iVar4 + 4) == 1) {
    for (iVar9 = *(int *)(iVar4 + 0x2c); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x18)) {
      if (*(int *)(iVar9 + 0x24) != 0) {
        if (iVar5 == 0) {
          iVar3 = (*xmlMalloc)(0x28);
          if (iVar3 == 0) goto LAB_000432e0;
          iVar2 = (*xmlMalloc)(0x28);
          if (iVar2 == 0) goto LAB_000432fc;
          iVar5 = 10;
        }
        for (iVar1 = 0; iVar1 < iVar8; iVar1 = iVar1 + 1) {
          if (*(int *)(iVar3 + iVar1 * 4) == *(int *)(iVar9 + 0x24)) {
            *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(iVar2 + iVar1 * 4);
            goto LAB_00043478;
          }
        }
        if ((iVar1 == iVar8) &&
           (iVar6 = FUN_000431d8(param_1,param_2,*(undefined4 *)(iVar9 + 0x24)), iVar6 != 0)) {
          iVar7 = iVar5;
          if (iVar5 <= iVar1) {
            iVar7 = iVar5 << 1;
            iVar3 = (*xmlRealloc)(iVar3);
            if (iVar3 == 0) goto LAB_00043354;
            iVar2 = (*xmlRealloc)(iVar2,iVar5 << 3);
            if (iVar2 == 0) goto LAB_000432fc;
          }
          *(int *)(iVar2 + iVar8 * 4) = iVar6;
          iVar5 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          *(undefined4 *)(iVar3 + iVar5) = *(undefined4 *)(iVar9 + 0x24);
          *(int *)(iVar9 + 0x24) = iVar6;
          iVar5 = iVar7;
        }
      }
LAB_00043478:
    }
  }
  iVar9 = *(int *)(iVar4 + 0xc);
  if ((iVar9 != 0) && (*(int *)(iVar4 + 4) != 5)) goto LAB_000434c8;
  if (param_2 == iVar4) {
LAB_0004339a:
    if (iVar3 != 0) {
      (*xmlFree)(iVar3);
    }
    if (iVar2 != 0) {
      (*xmlFree)(iVar2);
    }
    return 0;
  }
  iVar9 = *(int *)(iVar4 + 0x18);
  if (iVar9 == 0) {
    do {
      iVar9 = *(int *)(iVar4 + 0x14);
      if (iVar9 == 0) {
LAB_000434be:
        iVar9 = *(int *)(iVar4 + 0x18);
        if (iVar9 != 0) goto code_r0x000434c2;
      }
      else {
        if (param_2 != iVar9) {
          iVar4 = iVar9;
          goto LAB_000434be;
        }
        iVar4 = param_2;
      }
      if ((*(int *)(iVar4 + 0x14) == 0) || (param_2 == iVar4)) goto LAB_0004339a;
    } while( true );
  }
LAB_000434c8:
  iVar4 = iVar9;
  goto LAB_000432c4;
code_r0x000434c2:
  if (param_2 == iVar9) goto LAB_0004339a;
  goto LAB_000434c8;
}
