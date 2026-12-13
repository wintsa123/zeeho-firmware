// 功能：构造 QJsonValue 对象。
// 名称：QJsonValue
// 地址：0x41591390
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::QJsonValue(QJsonValue const&) */

QJsonValue * __thiscall QJsonValue::QJsonValue(QJsonValue *this,QJsonValue *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  *(int *)(this + 8) = iVar1;
  *(undefined4 *)this = uVar2;
  *(undefined4 *)(this + 4) = uVar3;
  if (iVar1 != 0) {
    FUN_414f55b6();
  }
  if ((*(int *)(this + 0xc) == 3) && (*(int *)this != 0)) {
    FUN_414d5462();
  }
  return this;
}
