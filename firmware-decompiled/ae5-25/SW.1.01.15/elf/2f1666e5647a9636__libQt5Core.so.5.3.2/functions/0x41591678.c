// 功能：析构 QJsonValue 对象。
// 名称：~QJsonValue
// 地址：0x41591678
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::~QJsonValue() */

QJsonValue * __thiscall QJsonValue::~QJsonValue(QJsonValue *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)(this + 0xc) == 3) && (*(int *)this != 0)) && (iVar1 = FUN_414d5546(), iVar1 == 0))
  {
    free(*(void **)this);
  }
  if (((*(int *)(this + 8) != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
     (pvVar2 = *(void **)(this + 8), pvVar2 != (void *)0x0)) {
    FUN_4158fde4(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
