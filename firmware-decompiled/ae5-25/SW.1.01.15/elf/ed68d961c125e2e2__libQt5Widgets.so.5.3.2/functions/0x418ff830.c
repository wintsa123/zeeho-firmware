// 功能：实现 backward：处理相关业务逻辑；调用 QTextBrowser::backward、FUN_418ff4ec、FUN_41900014、FUN_418ffdfa、FUN_419000f8，根据条件分支处理，返回处理结果。
// 名称：backward
// 地址：0x418ff830
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::backward() */

void __thiscall QTextBrowser::backward(QTextBrowser *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [28];

  iVar2 = *(int *)(this + 4);
  if (1 < *(int *)(*(int *)(iVar2 + 0x1c0) + 4)) {
    FUN_418ff4ec(auStack_30,iVar2);
    FUN_41900014(iVar2 + 0x1c4,auStack_30);
    FUN_418ffdfa(auStack_30);
    FUN_419000f8(auStack_30,iVar2 + 0x1c0);
    FUN_418ffdfa(auStack_30);
    uVar1 = FUN_419000a8(iVar2 + 0x1c0);
    FUN_418ffdd4(auStack_30,uVar1);
    FUN_418ff318(iVar2,auStack_30);
    FUN_418ffdfa(auStack_30);
    backwardAvailable(SUB41(this,0));
    forwardAvailable(SUB41(this,0));
    historyChanged(this);
  }
  return;
}
