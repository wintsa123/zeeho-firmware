// 功能：实现 toULongLong：处理相关业务逻辑；调用 QLocale::toULongLong、FUN_414fc2bc、FUN_414fdd9a，读写参数对象字段，返回处理结果。
// 名称：toULongLong
// 地址：0x414fde82
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toULongLong(QStringRef const&, bool*) const */

void __thiscall QLocale::toULongLong(QLocale *this,QStringRef *param_1,bool *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)this;
  uVar1 = FUN_414fc2bc(param_1);
  FUN_414fdd9a(*puVar2,uVar1,*(undefined4 *)(param_1 + 8),10,param_2,
               ((*(ushort *)(puVar2 + 2) ^ 2) & 3) >> 1);
  return;
}
