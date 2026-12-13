// 功能：QJsonValue：执行赋值操作。
// 名称：operator=
// 地址：0x4159175c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::TEMPNAMEPLACEHOLDERVALUE(QJsonValue const&) */

QJsonValue * __thiscall QJsonValue::operator=(QJsonValue *this,QJsonValue *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;

  if (((*(int *)(this + 0xc) == 3) && (*(int *)this != 0)) && (iVar1 = FUN_414d5546(), iVar1 == 0))
  {
    free(*(void **)this);
  }
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar2;
  if (*(int *)(this + 8) != *(int *)(param_1 + 8)) {
    if (((*(int *)(this + 8) != 0) && (iVar1 = FUN_414d552c(), iVar1 == 0)) &&
       (pvVar3 = *(void **)(this + 8), pvVar3 != (void *)0x0)) {
      FUN_4158fde4(pvVar3);
      operator_delete(pvVar3);
    }
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(this + 8) = iVar1;
    if (iVar1 != 0) {
      FUN_414f55b6();
    }
  }
  if ((*(int *)(this + 0xc) == 3) && (*(int *)this != 0)) {
    FUN_414d5462();
  }
  return this;
}
