// 功能：QFutureInterfaceBase：设置 ProgressValueAndText。
// 名称：setProgressValueAndText
// 地址：0x414dda42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::setProgressValueAndText(int, QString const&) */

void __thiscall
QFutureInterfaceBase::setProgressValueAndText
          (QFutureInterfaceBase *this,int param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [4];
  undefined *local_34 [3];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_414de02c(auStack_38,*(int *)(this + 4) + 8);
  iVar1 = *(int *)(this + 4);
  if (*(char *)(iVar1 + 0x58) == '\0') {
    *(undefined1 *)(iVar1 + 0x58) = 1;
  }
  if (((*(int *)(iVar1 + 0x14) < param_1) && ((*(uint *)(iVar1 + 0x20) & 0xc) == 0)) &&
     (iVar1 = FUN_414dd5ae(iVar1,param_1,param_2), iVar1 != 0)) {
    iVar1 = *(int *)(this + 4);
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
    QEvent::QEvent((QEvent *)local_34,0xb4);
    local_1c = *(undefined4 *)(iVar1 + 100);
    local_34[0] = &DAT_41782b98;
    local_28 = 5;
    local_20 = 0xffffffff;
    uStack_24 = uVar2;
    FUN_414d5462();
    FUN_414dd620(iVar1,(QEvent *)local_34);
    FUN_414de084((QEvent *)local_34);
  }
  FUN_414dd1d8(auStack_38);
  return;
}
