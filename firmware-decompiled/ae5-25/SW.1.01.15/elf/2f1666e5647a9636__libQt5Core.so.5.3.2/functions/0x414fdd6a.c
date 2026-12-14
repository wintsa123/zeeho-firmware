// 功能：实现 toInt：处理相关业务逻辑；调用 QLocale::toInt、FUN_414fdc1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toInt
// 地址：0x414fdd6a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toInt(QString const&, bool*) const */

int __thiscall QLocale::toInt(QLocale *this,QString *param_1,bool *param_2)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = *(int *)param_1;
  uVar2 = FUN_414fdc1c(**(undefined4 **)this,iVar1 + *(int *)(iVar1 + 0xc),
                       *(undefined4 *)(iVar1 + 4),10,param_2,
                       ((*(ushort *)(*(undefined4 **)this + 2) ^ 2) & 3) >> 1);
  iVar1 = (int)uVar2;
  if (iVar1 >> 0x1f != (int)((ulonglong)uVar2 >> 0x20)) {
    if (param_2 != (bool *)0x0) {
      *param_2 = false;
    }
    iVar1 = 0;
  }
  return iVar1;
}
