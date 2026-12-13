// 功能：功能未能确认；可见对 QUrl::isValid 的调用。
// 名称：home
// 地址：0x418fe996
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::home() */

void __thiscall QTextBrowser::home(QTextBrowser *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = QUrl::isValid();
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x418fe9b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0xec))(this,iVar2 + 0x1c8);
  return;
}
