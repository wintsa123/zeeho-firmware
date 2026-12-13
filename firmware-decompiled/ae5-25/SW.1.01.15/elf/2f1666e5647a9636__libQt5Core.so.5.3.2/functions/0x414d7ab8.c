// 功能：QPropertyAnimation：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x414d7ab8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPropertyAnimation::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QPropertyAnimation::qt_metacall
          (QPropertyAnimation *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QVariantAnimation::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 1) {
      piVar3 = (int *)*param_4;
      if (iVar1 == 0) {
        propertyName();
        iVar2 = *piVar3;
        *piVar3 = local_1c;
        local_1c = iVar2;
        FUN_414d7bbc(&local_1c);
      }
      else if (iVar1 == 1) {
        iVar2 = targetObject(this);
        *piVar3 = iVar2;
      }
    }
    else if (param_2 == 2) {
      if (iVar1 == 0) {
        setPropertyName(this,(QByteArray *)*param_4);
      }
      else if (iVar1 == 1) {
        setTargetObject(this,*(QObject **)*param_4);
      }
    }
    else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
            (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
      if (param_2 != 0xb) {
        return iVar1;
      }
      if (iVar1 < 2) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -2;
  }
  return iVar1;
}
