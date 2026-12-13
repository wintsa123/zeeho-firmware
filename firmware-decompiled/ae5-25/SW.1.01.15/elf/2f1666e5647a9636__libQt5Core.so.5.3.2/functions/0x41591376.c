// 功能：构造 QJsonValue 对象。
// 名称：QJsonValue
// 地址：0x41591376
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::QJsonValue(QJsonObject const&) */

QJsonValue * __thiscall QJsonValue::QJsonValue(QJsonValue *this,QJsonObject *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)param_1;
  *(undefined4 *)(this + 0xc) = 5;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(int *)(this + 8) = iVar1;
  *(undefined4 *)this = uVar2;
  if (iVar1 != 0) {
    FUN_414f55b6();
  }
  return this;
}
