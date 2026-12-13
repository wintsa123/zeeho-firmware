// 功能：功能未能确认；函数体调用了 FUN_4150c7ae。
// 名称：operator==
// 地址：0x4150cffc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QString const&, QString const&) */

undefined4 operator==(QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)param_1;
  iVar2 = *(int *)param_2;
  if (*(int *)(iVar3 + 4) == *(int *)(iVar2 + 4)) {
    uVar1 = FUN_4150c7ae(*(int *)(iVar3 + 0xc) + iVar3,iVar2 + *(int *)(iVar2 + 0xc));
    return uVar1;
  }
  return 0;
}
