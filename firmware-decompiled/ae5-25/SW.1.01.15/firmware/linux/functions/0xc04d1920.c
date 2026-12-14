// 功能：递减 config_item 引用计数，归零时调用 release 回调，释放名称并回收 item 内存。
// 名称：config_item_put
// 地址：0xc04d1920
// 组件：Linux
// 反编译器：Ghidra 12.2

void config_item_put(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 *puVar6;
  int iVar7;

  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return;
    }
    piVar3 = param_1 + 6;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 != 0) break;
    iVar2 = param_1[0xb];
    puVar6 = (undefined4 *)param_1[9];
    iVar7 = param_1[10];
    if ((undefined4 *)*param_1 != param_1 + 1) {
      kfree();
    }
    *param_1 = 0;
    if (((iVar2 != 0) && (puVar4 = *(undefined4 **)(iVar2 + 4), puVar4 != (undefined4 *)0x0)) &&
       (pcVar5 = (code *)*puVar4, pcVar5 != (code *)0x0)) {
      (*pcVar5)(param_1);
    }
    if (iVar7 != 0) {
      config_item_put(iVar7);
    }
    if (puVar6 == (undefined4 *)0x0) {
      return;
    }
    param_1 = puVar6;
  }
  return;
}
