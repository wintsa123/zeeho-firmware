// 功能：功能未能确认；通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：clear
// 地址：0x414dffd6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::clear() */

void QThreadPoolPrivate::clear(void)

{
  int in_r0;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_20 [4];
  int local_1c [2];

  FUN_414de02c(auStack_20,in_r0 + 0x40);
  puVar3 = (undefined4 *)(*(int *)(in_r0 + 0x50) + 0x10 + *(int *)(*(int *)(in_r0 + 0x50) + 8) * 4);
  while (local_1c[0] = *(int *)(in_r0 + 0x50),
        puVar3 != (undefined4 *)(local_1c[0] + 0x10 + *(int *)(local_1c[0] + 0xc) * 4)) {
    piVar1 = (int *)*puVar3;
    puVar3 = puVar3 + 1;
    piVar1 = (int *)*piVar1;
    if ((piVar1[1] != -1) && (iVar2 = piVar1[1] + -1, piVar1[1] = iVar2, iVar2 == 0)) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  *(undefined1 **)(in_r0 + 0x50) = QListData::shared_null;
  FUN_414e0874(local_1c);
  FUN_414dfdc0(auStack_20);
  return;
}
