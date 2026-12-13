// 功能：QAbstractScrollArea：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41906b1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QAbstractScrollArea::qt_metacall
          (QAbstractScrollArea *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  puVar3 = param_4;
  iVar1 = QFrame::qt_metacall();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 == 0) {
    if (iVar1 < 3) {
      FUN_419065d6(this,0,iVar1,param_4,puVar3);
    }
    goto LAB_41906b3e;
  }
  if (param_2 != 0xc) {
    if (param_2 == 1) {
      param_4 = (undefined4 *)*param_4;
      if (iVar1 == 1) {
        uVar2 = horizontalScrollBarPolicy(this);
      }
      else if (iVar1 == 2) {
        uVar2 = sizeAdjustPolicy(this);
      }
      else {
        if (iVar1 != 0) goto LAB_41906b3e;
        uVar2 = verticalScrollBarPolicy(this);
      }
      *param_4 = uVar2;
      goto LAB_41906b3e;
    }
    if (param_2 == 2) {
      param_4 = (undefined4 *)*param_4;
      if (iVar1 == 1) {
        setHorizontalScrollBarPolicy(this,*param_4);
      }
      else if (iVar1 == 2) {
        setSizeAdjustPolicy(this,*param_4);
      }
      else if (iVar1 == 0) {
        setVerticalScrollBarPolicy(this,*param_4);
      }
      goto LAB_41906b3e;
    }
    if ((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) ||
       (((param_2 == 6 || (param_2 == 7)) || (param_2 == 8)))) goto LAB_41906b3e;
    if (param_2 != 0xb) {
      return iVar1;
    }
  }
  if (iVar1 < 3) {
    *(undefined4 *)*param_4 = 0xffffffff;
  }
LAB_41906b3e:
  return iVar1 + -3;
}
