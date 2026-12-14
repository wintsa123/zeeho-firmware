// 功能：释放资源节点链表：逐个取出节点调用其 release 回调并回收节点内存，返回首个错误码。
// 名称：release_nodes
// 地址：0xc05878ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int release_nodes(undefined4 param_1,int *param_2,int *param_3)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined1 *puStack_28;
  int *piStack_24;

  piStack_24 = (int *)&puStack_28;
  puStack_28 = (undefined1 *)&puStack_28;
  iVar9 = 0;
  if (param_2 != param_3) {
    iVar4 = 0;
    piVar2 = param_2;
    puStack_28 = (undefined1 *)&puStack_28;
    piStack_24 = (int *)&puStack_28;
    do {
      while( true ) {
        piVar3 = (int *)*piVar2;
        if (piVar2[2] == -0x3fa78d9f) break;
        if (piVar2[2] == -0x3fa785c3) {
          piVar7 = piVar2 + -3;
          goto LAB_c058790e;
        }
LAB_c05878dc:
        puVar6 = (undefined4 *)piVar2[1];
        iVar9 = iVar9 + 1;
        if (piVar2 == param_2) {
          param_2 = (int *)*piVar2;
        }
        piVar3[1] = (int)puVar6;
        *puVar6 = piVar3;
        *piVar2 = (int)&puStack_28;
        piVar2[1] = (int)piStack_24;
        *piStack_24 = (int)piVar2;
        piStack_24 = piVar2;
        piVar2 = piVar3;
        if (param_3 == piVar3) goto LAB_c058791e;
      }
      piVar7 = piVar2;
LAB_c058790e:
      if (piVar7 == (int *)0x0) goto LAB_c05878dc;
      iVar4 = iVar4 + 1;
      piVar7[7] = 0;
      piVar2 = piVar3;
    } while (param_3 != piVar3);
LAB_c058791e:
    if (iVar4 != 0) {
      while (piVar3 != param_2) {
        if (param_2[2] == -0x3fa78d9f) {
          piVar2 = param_2;
        }
        else {
          if (param_2[2] != -0x3fa785c3) goto LAB_c0587938;
          piVar2 = param_2 + -3;
        }
        if ((piVar2 == (int *)0x0) || (piVar2 == (int *)*piVar2)) {
LAB_c0587938:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc0587938);
          (*pcVar1)();
        }
        piVar7 = piVar2 + 3;
        iVar8 = piVar2[7];
        param_2 = (int *)*param_2;
        iVar4 = iVar8 + 1;
        piVar2[7] = iVar4;
        if (piVar7 == (int *)piVar2[3]) {
          iVar4 = iVar8 + 2;
          piVar2[7] = iVar4;
        }
        if (1 < iVar4 - 1U) goto LAB_c0587938;
        if (iVar4 == 2) {
          iVar4 = *piVar2;
          piVar5 = (int *)piVar2[1];
          *(int **)(iVar4 + 4) = piVar5;
          *piVar5 = iVar4;
          *piVar2 = (int)&puStack_28;
          piVar2[1] = (int)piStack_24;
          piVar5 = piVar2;
          *piStack_24 = (int)piVar2;
          piStack_24 = piVar5;
          iVar4 = piVar2[3];
          piVar5 = (int *)piVar2[4];
          *(int **)(iVar4 + 4) = piVar5;
          *piVar5 = iVar4;
          piVar2[3] = (int)piVar7;
          piVar2[4] = (int)piVar7;
        }
      }
    }
  }
  piVar2 = piStack_24;
  piVar3 = (int *)piStack_24[1];
  if ((undefined1 **)piStack_24 != &puStack_28) {
    do {
      (*(code *)piVar2[2])(param_1,piVar2 + 4);
      kfree(piVar2);
      bVar10 = (undefined1 **)piVar3 != &puStack_28;
      piVar2 = piVar3;
      piVar3 = (int *)piVar3[1];
    } while (bVar10);
  }
  return iVar9;
}
