// 功能：QRegExp：执行赋值操作。
// 名称：operator=
// 地址：0x415090de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::TEMPNAMEPLACEHOLDERVALUE(QRegExp const&) */

QRegExp * __thiscall QRegExp::operator=(QRegExp *this,QRegExp *param_1)

{
  int iVar1;
  QRegExp *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QRegExp *local_1c [2];

  local_1c[0] = param_1;
  FUN_41508cd0(*(undefined4 *)param_1);
  iVar4 = **(int **)param_1;
  if (iVar4 != 0) {
    FUN_414d7b82(iVar4);
  }
  FUN_41509010(*(undefined4 *)this);
  piVar3 = *(int **)this;
  *piVar3 = iVar4;
  iVar5 = *(int *)param_1;
  QString::operator=((QString *)(piVar3 + 1),(QString *)(iVar5 + 4));
  iVar1 = *(int *)param_1;
  iVar4 = *(int *)this;
  piVar3[2] = *(int *)(iVar5 + 8);
  piVar3[3] = *(int *)(iVar5 + 0xc);
  *(undefined1 *)(iVar4 + 0x10) = *(undefined1 *)(iVar1 + 0x10);
  QString::operator=((QString *)(iVar4 + 0x14),(QString *)(iVar1 + 0x14));
  iVar4 = *(int *)this;
  if (*(int *)(iVar4 + 0x18) != *(int *)(*(int *)param_1 + 0x18)) {
    FUN_414e5ca0(local_1c,*(int *)param_1 + 0x18);
    pQVar2 = *(QRegExp **)(iVar4 + 0x18);
    *(QRegExp **)(iVar4 + 0x18) = local_1c[0];
    local_1c[0] = pQVar2;
    FUN_414dac86(local_1c);
  }
  if (**(int **)this != 0) {
    FUN_415061e4(*(int **)this + 7);
  }
  *(undefined4 *)(*(int *)this + 100) = *(undefined4 *)(*(int *)param_1 + 100);
  return this;
}
