// 功能：功能未能确认；函数体调用了 FUN_414fc2bc、FUN_414fdc1c。
// 名称：toInt
// 地址：0x414fdd7e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toInt(QStringRef const&, bool*) const */

int __thiscall QLocale::toInt(QLocale *this,QStringRef *param_1,bool *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  undefined8 uVar3;

  uVar1 = FUN_414fc2bc(param_1);
  uVar3 = FUN_414fdc1c(**(undefined4 **)this,uVar1,*(undefined4 *)(param_1 + 8),10,param_2,
                       ((*(ushort *)(*(undefined4 **)this + 2) ^ 2) & 3) >> 1,unaff_r4,unaff_lr);
  iVar2 = (int)uVar3;
  if (iVar2 >> 0x1f != (int)((ulonglong)uVar3 >> 0x20)) {
    if (param_2 != (bool *)0x0) {
      *param_2 = false;
    }
    iVar2 = 0;
  }
  return iVar2;
}
