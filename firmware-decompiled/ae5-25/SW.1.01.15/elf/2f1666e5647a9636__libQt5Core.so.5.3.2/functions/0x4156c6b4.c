// 功能：QSettings：设置 Path。
// 名称：setPath
// 地址：0x4156c6b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::setPath(QSettings::Format, QSettings::Scope, QString const&) */

void __thiscall QSettings::setPath(QSettings *this,uint param_2,int *param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  int *piVar2;
  QSettings *pQStack_28;
  uint local_24;
  int *local_20;
  undefined2 *local_1c;

  pQStack_28 = this;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  FUN_414de02c(&pQStack_28,&DAT_4178d6a4);
  piVar2 = (int *)FUN_4156ae38();
  if (*(int *)(*piVar2 + 0xc) == 0) {
    FUN_4156c498(&pQStack_28);
  }
  local_24 = (uint)(param_2 == 1) | (int)this << 1;
  uVar1 = QDir::separator();
  QString::QString((QString *)&local_20,*(int *)(*param_3 + 4) + 1,0);
  local_1c = (undefined2 *)((int)local_20 + local_20[3]);
  FUN_414dac68(param_3,&local_1c);
  *local_1c = uVar1;
  FUN_4156f5b8(piVar2,&local_24,(QString *)&local_20);
  FUN_414d7bdc((QString *)&local_20);
  FUN_4156ad7a(&pQStack_28);
  return;
}
