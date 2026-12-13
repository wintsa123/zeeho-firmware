// 功能：QMovie：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41afea14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall QMovie::qt_metacall(QMovie *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QObject::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 0xd) {
      FUN_41afe778(this,0,iVar1,param_4,puVar3);
    }
  }
  else {
    if (param_2 != 0xc) {
      if (param_2 == 1) {
        param_4 = (undefined4 *)*param_4;
        if (iVar1 == 0) {
          uVar2 = speed(this);
        }
        else {
          if (iVar1 != 1) goto LAB_41afea5a;
          uVar2 = cacheMode(this);
        }
        *param_4 = uVar2;
      }
      else if (param_2 == 2) {
        if (iVar1 == 0) {
          setSpeed(this,*(int *)*param_4);
        }
        else if (iVar1 == 1) {
          setCacheMode(this,*(int *)*param_4);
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
LAB_41afea5a:
      return iVar1 + -2;
    }
    if (iVar1 < 0xd) {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  return iVar1 + -0xd;
}
