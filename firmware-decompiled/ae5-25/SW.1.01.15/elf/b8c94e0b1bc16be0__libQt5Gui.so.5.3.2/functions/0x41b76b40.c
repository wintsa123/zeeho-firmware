// 功能：实现 operator==：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41b77538，根据条件分支处理，读写参数对象字段。
// 名称：operator==
// 地址：0x41b76b40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QPageLayout const&, QPageLayout const&) */

undefined4 operator==(QPageLayout *param_1,QPageLayout *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)param_1;
  iVar4 = *(int *)param_2;
  if (iVar3 == iVar4) {
    return 1;
  }
  iVar1 = operator==((QPageSize *)(iVar3 + 4),(QPageSize *)(iVar4 + 4));
  if ((iVar1 != 0) && (*(int *)(iVar3 + 8) == *(int *)(iVar4 + 8))) {
    if ((*(int *)(iVar3 + 0x10) == *(int *)(iVar4 + 0x10)) &&
       ((iVar1 = FUN_41b77538(iVar3 + 0x1c,iVar4 + 0x1c), iVar1 != 0 &&
        (iVar1 = FUN_41b77538(iVar3 + 0x2c,iVar4 + 0x2c), iVar1 != 0)))) {
      uVar2 = FUN_41b77538(iVar3 + 0x3c,iVar4 + 0x3c);
      return uVar2;
    }
  }
  return 0;
}
