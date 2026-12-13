// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 4 处的操作。
// 名称：FUN_41b17370
// 地址：0x41b17370
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b17370(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;

  do {
    iVar3 = *(int *)(param_1 + 4);
    do {
      iVar2 = iVar3 + -1;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 4) = 0xffffffff;
        free(*(void **)(param_1 + 8));
        FUN_41ad6ade(param_1);
        return param_1;
      }
      pvVar5 = *(void **)((int)*(void **)(param_1 + 8) + iVar2 * 4);
      iVar3 = iVar2;
    } while (pvVar5 == (void *)0x0);
    *(int *)(param_1 + 4) = iVar2;
    piVar1 = QGuiApplicationPrivate::platform_integration;
    while (uVar4 = *(uint *)((int)pvVar5 + 4), (uVar4 & 0xfffffffc) != 0) {
      *(uint *)((int)pvVar5 + 4) = uVar4 & 3 | ((uVar4 >> 2) + 0x3fffffff) * 4;
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x28))();
        (**(code **)(*piVar1 + 0x24))
                  (piVar1,*(undefined4 *)
                           (*(int *)((int)pvVar5 + 8) + (*(int *)((int)pvVar5 + 4) >> 2) * 8));
        piVar1 = QGuiApplicationPrivate::platform_integration;
      }
    }
    free(*(void **)((int)pvVar5 + 8));
    FUN_41ad6ade((int)pvVar5 + 0xc);
    operator_delete(pvVar5);
  } while( true );
}
