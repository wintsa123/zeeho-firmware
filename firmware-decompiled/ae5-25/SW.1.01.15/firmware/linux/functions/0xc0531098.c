// 功能：功能未能确认；可见对 software_udf、plist_del 的调用。
// 名称：plist_requeue
// 地址：0xc0531098
// 组件：Linux
// 反编译器：Ghidra 12.2

void plist_requeue(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;

  if ((param_2 == (int *)*param_2) || (piVar4 = param_1 + 3, piVar4 == (int *)param_1[3])) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05310f2);
    (*pcVar1)();
  }
  if (param_1 != (int *)(param_2[1] + -0xc)) {
    puVar5 = (undefined4 *)param_1[3];
    if (*param_1 == puVar5[-3]) {
      piVar2 = (int *)plist_del();
      piVar3 = (int *)*puVar5;
      if (param_2 != piVar3) {
        do {
          if (*piVar2 != piVar3[-3]) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != param_2);
      }
      puVar5 = (undefined4 *)piVar3[1];
      piVar3[1] = (int)piVar4;
      param_1[3] = (int)piVar3;
      param_1[4] = (int)puVar5;
      *puVar5 = piVar4;
      return;
    }
  }
  return;
}
