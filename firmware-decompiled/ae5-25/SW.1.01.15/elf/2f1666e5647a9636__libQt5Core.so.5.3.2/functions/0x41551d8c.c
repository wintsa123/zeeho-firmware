// 功能：功能未能确认；可见对 isRelativePath 的调用。
// 名称：makeAbsolute
// 地址：0x41551d8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::makeAbsolute() */

undefined4 QDir::makeAbsolute(void)

{
  int *in_r0;
  void *pvVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QString aQStack_24 [8];

  iVar4 = *in_r0;
  piVar3 = *(int **)(iVar4 + 0x1c);
  if (piVar3 == (int *)0x0) {
    FUN_4155284c(iVar4);
    iVar5 = *in_r0;
    pvVar1 = operator_new(0x68);
    FUN_4155188e(pvVar1,iVar5);
    FUN_41552b58(0);
    FUN_41573670(aQStack_24,iVar4 + 0x30);
    FUN_41552a04(pvVar1,aQStack_24);
  }
  else {
    (**(code **)(*piVar3 + 0x5c))(aQStack_24,piVar3,3);
    iVar4 = isRelativePath(aQStack_24);
    if (iVar4 != 0) {
      uVar2 = 0;
      FUN_414d7bdc(aQStack_24);
      goto LAB_41551dc8;
    }
    iVar4 = *in_r0;
    pvVar1 = operator_new(0x68);
    FUN_4155188e(pvVar1,iVar4);
    FUN_41552b58(0);
    FUN_41552a04(pvVar1,aQStack_24);
  }
  FUN_414d7bdc(aQStack_24);
  uVar2 = 1;
  FUN_41552ade();
LAB_41551dc8:
  FUN_41552b58(0);
  return uVar2;
}
