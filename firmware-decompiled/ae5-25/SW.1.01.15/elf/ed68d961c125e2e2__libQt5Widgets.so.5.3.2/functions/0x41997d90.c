// 功能：QGraphicsEffect：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41997d90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsEffect::qt_metacall
          (QGraphicsEffect *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;

  puVar4 = param_4;
  iVar2 = QObject::qt_metacall();
  if (-1 < iVar2) {
    if (param_2 == 0) {
      if (iVar2 < 3) {
        FUN_419979e4(this,0,iVar2,param_4,puVar4);
      }
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 == 1) {
          if (iVar2 == 0) {
            puVar3 = (undefined1 *)*param_4;
            uVar1 = isEnabled(this);
            *puVar3 = uVar1;
          }
        }
        else if (param_2 == 2) {
          if (iVar2 == 0) {
            setEnabled(this,*(bool *)*param_4);
          }
        }
        else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
                (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
          if (param_2 != 0xb) {
            return iVar2;
          }
          if (iVar2 == 0) {
            *(undefined4 *)*param_4 = 0xffffffff;
          }
        }
        return iVar2 + -1;
      }
      if (iVar2 < 3) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar2 = iVar2 + -3;
  }
  return iVar2;
}
