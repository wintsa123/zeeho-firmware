// 功能：实现 toUInt：处理相关业务逻辑；调用 QLocale::toUInt、FUN_414fdd9a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toUInt
// 地址：0x414fde2c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toUInt(QString const&, bool*) const */

undefined4 __thiscall QLocale::toUInt(QLocale *this,QString *param_1,bool *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  iVar1 = *(int *)param_1;
  uVar3 = FUN_414fdd9a(**(undefined4 **)this,iVar1 + *(int *)(iVar1 + 0xc),
                       *(undefined4 *)(iVar1 + 4),10,param_2,
                       ((*(ushort *)(*(undefined4 **)this + 2) ^ 2) & 3) >> 1);
  uVar2 = (undefined4)uVar3;
  if ((int)((ulonglong)uVar3 >> 0x20) != 0) {
    if (param_2 != (bool *)0x0) {
      *param_2 = false;
    }
    uVar2 = 0;
  }
  return uVar2;
}
