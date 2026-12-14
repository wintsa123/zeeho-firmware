// 功能：实现 toDouble：处理相关业务逻辑；调用 QLocale::toDouble、FUN_414fc2bc、FUN_414fdb48，读写参数对象字段，返回处理结果。
// 名称：toDouble
// 地址：0x414fdbe0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toDouble(QStringRef const&, bool*) const */

void __thiscall QLocale::toDouble(QLocale *this,QStringRef *param_1,bool *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QStringRef *pQVar3;
  bool *pbVar4;

  puVar2 = *(undefined4 **)this;
  pQVar3 = param_1;
  pbVar4 = param_2;
  uVar1 = FUN_414fc2bc(param_1);
  FUN_414fdb48(*puVar2,uVar1,*(undefined4 *)(param_1 + 8),param_2,
               ((*(ushort *)(puVar2 + 2) ^ 2) & 3) >> 1,pQVar3,pbVar4);
  return;
}
