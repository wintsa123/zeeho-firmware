// 功能：QHistoryState：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415dc410
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHistoryState::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QHistoryState::qt_metacall(QHistoryState *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QAbstractState::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 1) {
    param_4 = (undefined4 *)*param_4;
    if (iVar1 == 0) {
      uVar2 = defaultState(this);
    }
    else {
      if (iVar1 != 1) goto LAB_415dc42c;
      uVar2 = historyType(this);
    }
    *param_4 = uVar2;
  }
  else if (param_2 == 2) {
    if (iVar1 == 0) {
      setDefaultState(this,*(QAbstractState **)*param_4);
    }
    else if (iVar1 == 1) {
      setHistoryType(this,*(undefined4 *)*param_4);
    }
  }
  else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
          (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
    if (param_2 != 0xb) {
      return iVar1;
    }
    if (iVar1 < 2) {
      FUN_415dc3c8(this,0xb,iVar1,param_4,puVar3);
    }
  }
LAB_415dc42c:
  return iVar1 + -2;
}
