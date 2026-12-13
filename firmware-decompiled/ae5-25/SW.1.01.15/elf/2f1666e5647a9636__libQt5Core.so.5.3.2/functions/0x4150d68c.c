// 功能：功能未能确认；检查条件 param_3 == 1。
// 名称：compare
// 地址：0x4150d68c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::compare(QString const&, Qt::CaseSensitivity) const */

void __thiscall QString::compare(QString *this,int *param_1,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)this;
  iVar2 = *param_1;
  if (param_3 == 1) {
    FUN_4150c89e();
    return;
  }
  FUN_4150c692(iVar1 + *(int *)(iVar1 + 0xc),*(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2 + iVar1
               ,iVar2 + *(int *)(iVar2 + 0xc),
               *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 2 + iVar2);
  return;
}
