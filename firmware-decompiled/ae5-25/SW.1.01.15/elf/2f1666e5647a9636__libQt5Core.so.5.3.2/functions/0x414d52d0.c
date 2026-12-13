// 功能：QAbstractAnimation：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x414d52d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QAbstractAnimation::qt_metacall
          (QAbstractAnimation *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;

  puVar4 = param_4;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 0xb) {
      FUN_414d4f86(this,0,iVar1,param_4,puVar4);
    }
  }
  else {
    if (param_2 != 0xc) {
      if (param_2 == 1) {
        param_4 = (undefined4 *)*param_4;
        switch(iVar1) {
        case 0:
          uVar2 = state(this);
          break;
        case 1:
          uVar2 = loopCount(this);
          break;
        case 2:
          uVar2 = currentTime(this);
          break;
        case 3:
          uVar2 = currentLoop(this);
          break;
        case 4:
          uVar2 = direction(this);
          break;
        case 5:
          uVar2 = (**(code **)(*(int *)this + 0x30))(this);
          break;
        default:
          goto switchD_414d5314_default;
        }
        *param_4 = uVar2;
      }
      else if (param_2 == 2) {
        piVar3 = (int *)*param_4;
        if (iVar1 == 2) {
          setCurrentTime(this,*piVar3);
        }
        else if (iVar1 == 4) {
          setDirection(this,*piVar3);
        }
        else if (iVar1 == 1) {
          setLoopCount(this,*piVar3);
        }
      }
      else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
              (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
        if (param_2 != 0xb) {
          return iVar1;
        }
        if (iVar1 < 6) {
          *(undefined4 *)*param_4 = 0xffffffff;
        }
      }
switchD_414d5314_default:
      return iVar1 + -6;
    }
    if (iVar1 < 0xb) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0xb;
}
