// 功能：QUrl：设置 Port。
// 名称：setPort
// 地址：0x4156544c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::setPort(int) */

void __thiscall QUrl::setPort(QUrl *this,int param_1)

{
  int iVar1;
  QUrl *pQVar2;
  int iStack_14;

  pQVar2 = this;
  iStack_14 = param_1;
  detach(this);
  FUN_415641c2(*(int *)this + 0x24);
  if (0x10000 < param_1 + 1U) {
    iVar1 = *(int *)this;
    QString::number((int)&iStack_14,-1);
    FUN_41563cf0(iVar1 + 0x24,0x1000,&iStack_14,0,pQVar2);
    param_1 = -1;
    FUN_414d7bdc(&iStack_14);
  }
  *(int *)(*(int *)this + 4) = param_1;
  return;
}
