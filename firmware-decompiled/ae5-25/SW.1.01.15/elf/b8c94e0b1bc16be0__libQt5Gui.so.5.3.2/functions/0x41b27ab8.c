// 功能：构造 QTextOption 对象。
// 名称：QTextOption
// 地址：0x41b27ab8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextOption::QTextOption(QTextOption const&) */

QTextOption * __thiscall QTextOption::QTextOption(QTextOption *this,QTextOption *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  uVar3 = *(undefined4 *)(param_1 + 4);
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = 0;
  iVar5 = *(int *)(param_1 + 0x10);
  *(undefined4 *)this = uVar1;
  *(undefined4 *)(this + 4) = uVar3;
  *(undefined4 *)(this + 8) = uVar4;
  if (iVar5 != 0) {
    pvVar2 = operator_new(4);
    FUN_41b1daf2(pvVar2,*(undefined4 *)(param_1 + 0x10));
    *(void **)(this + 0x10) = pvVar2;
  }
  return this;
}
