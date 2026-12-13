// 功能：QStateMachine：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x415c5d74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QStateMachine::qt_metacall(QStateMachine *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_1c;
  undefined4 uStack_18;

  local_1c = param_2;
  uStack_18 = param_3;
  iVar2 = QState::qt_metacall();
  if (-1 < iVar2) {
    if (param_2 == 0) {
      if (iVar2 < 9) {
        FUN_415c5b3c(this,iVar2,param_4);
      }
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 == 1) {
          piVar4 = (int *)*param_4;
          if (iVar2 == 1) {
            iVar3 = globalRestorePolicy(this);
            *piVar4 = iVar3;
          }
          else if (iVar2 == 2) {
            uVar1 = isAnimated(this);
            *(undefined1 *)piVar4 = uVar1;
          }
          else if (iVar2 == 0) {
            errorString();
            iVar3 = *piVar4;
            *piVar4 = local_1c;
            local_1c = iVar3;
            FUN_414d7bdc(&local_1c);
          }
        }
        else if (param_2 == 2) {
          if (iVar2 == 1) {
            setGlobalRestorePolicy(this,*(undefined4 *)*param_4);
          }
          else if (iVar2 == 2) {
            setAnimated(this,*(bool *)*param_4);
          }
        }
        else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
                (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
          if (param_2 != 0xb) {
            return iVar2;
          }
          if (iVar2 < 3) {
            *(undefined4 *)*param_4 = 0xffffffff;
          }
        }
        return iVar2 + -3;
      }
      if (iVar2 < 9) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar2 = iVar2 + -9;
  }
  return iVar2;
}
