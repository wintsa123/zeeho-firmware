// 功能：实现 toUInt：处理相关业务逻辑；调用 QLocale::toUInt、FUN_414fc2bc、FUN_414fdd9a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toUInt
// 地址：0x414fde40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toUInt(QStringRef const&, bool*) const */

undefined4 __thiscall QLocale::toUInt(QLocale *this,QStringRef *param_1,bool *param_2)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  undefined8 uVar2;

  uVar1 = FUN_414fc2bc(param_1);
  uVar2 = FUN_414fdd9a(**(undefined4 **)this,uVar1,*(undefined4 *)(param_1 + 8),10,param_2,
                       ((*(ushort *)(*(undefined4 **)this + 2) ^ 2) & 3) >> 1,unaff_r4,unaff_lr);
  uVar1 = (undefined4)uVar2;
  if ((int)((ulonglong)uVar2 >> 0x20) != 0) {
    if (param_2 != (bool *)0x0) {
      *param_2 = false;
    }
    uVar1 = 0;
  }
  return uVar1;
}
