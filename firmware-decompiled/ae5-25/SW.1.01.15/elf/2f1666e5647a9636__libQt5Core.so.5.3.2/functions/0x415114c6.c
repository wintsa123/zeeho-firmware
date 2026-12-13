// 功能：功能未能确认；可见函数指针操作。
// 名称：localeAwareCompare
// 地址：0x415114c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::localeAwareCompare(QString const&) const */

void __thiscall QString::localeAwareCompare(QString *this,QString *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)this;
  iVar2 = *(int *)param_1;
  (*(code *)&LAB_414cb908)
            (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),iVar2 + *(int *)(iVar2 + 0xc),
             *(undefined4 *)(iVar2 + 4));
  return;
}
