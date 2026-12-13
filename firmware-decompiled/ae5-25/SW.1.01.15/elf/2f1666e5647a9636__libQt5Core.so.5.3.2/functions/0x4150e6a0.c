// 功能：构造 QStringMatcher 对象。
// 名称：QStringMatcher
// 地址：0x4150e6a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringMatcher::QStringMatcher(QString const&, Qt::CaseSensitivity) */

QStringMatcher * __thiscall
QStringMatcher::QStringMatcher(QStringMatcher *this,int *param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  *(undefined4 *)this = 0;
  *(int *)(this + 4) = *param_1;
  FUN_414d5462();
  iVar3 = *param_1;
  *(undefined4 *)(this + 8) = param_3;
  iVar1 = *(int *)(iVar3 + 0xc) + iVar3;
  *(int *)(this + 0x10c) = iVar1;
  uVar2 = *(undefined4 *)(iVar3 + 4);
  *(undefined4 *)(this + 0x110) = uVar2;
  FUN_4150c40a(iVar1,uVar2,this + 0xc,param_3);
  return this;
}
