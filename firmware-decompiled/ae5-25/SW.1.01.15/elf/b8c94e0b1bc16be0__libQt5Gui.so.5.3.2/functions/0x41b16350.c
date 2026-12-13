// 功能：QFontDatabase：创建 Database。
// 名称：createDatabase
// 地址：0x41b16350
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::createDatabase() */

void QFontDatabase::createDatabase(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)FUN_41b139e0();
  if (*piVar1 == 0) {
    piVar2 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
    (**(code **)(*piVar2 + 8))();
  }
  if ((char)piVar1[3] != '\0') {
    for (iVar4 = 0; iVar3 = piVar1[2], iVar4 < *(int *)(iVar3 + 4); iVar4 = iVar4 + 1) {
      iVar3 = *(int *)(iVar4 * 0xc + iVar3 + *(int *)(iVar3 + 0xc) + 8);
      if (*(int *)(iVar3 + 0xc) != *(int *)(iVar3 + 8)) {
        FUN_41b1780a(piVar1 + 2,iVar4);
        FUN_41b14f9a();
      }
    }
    *(undefined1 *)(piVar1 + 3) = 0;
  }
  return;
}
