// 功能：实现 toShort：处理相关业务逻辑；调用 QLocale::toShort、FUN_414fc2bc、FUN_414fdc1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：toShort
// 地址：0x414fdcc6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toShort(QStringRef const&, bool*) const */

int __thiscall QLocale::toShort(QLocale *this,QStringRef *param_1,bool *param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  longlong lVar3;

  uVar2 = FUN_414fc2bc(param_1);
  lVar3 = FUN_414fdc1c(**(undefined4 **)this,uVar2,*(undefined4 *)(param_1 + 8),10,param_2,
                       ((*(ushort *)(*(undefined4 **)this + 2) ^ 2) & 3) >> 1,unaff_r4,unaff_lr);
  sVar1 = (short)lVar3;
  if (lVar3 != (int)sVar1) {
    if (param_2 != (bool *)0x0) {
      *param_2 = false;
    }
    sVar1 = 0;
  }
  return (int)sVar1;
}
