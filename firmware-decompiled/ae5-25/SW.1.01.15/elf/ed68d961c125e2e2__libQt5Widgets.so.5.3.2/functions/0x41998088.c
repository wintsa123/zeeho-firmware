// 功能：QGraphicsOpacityEffect：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41998088
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsOpacityEffect::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QGraphicsOpacityEffect::qt_metacall
          (QGraphicsOpacityEffect *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  QGraphicsOpacityEffect *pQVar4;
  int local_1c;
  undefined4 uStack_18;

  pQVar4 = this;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = QGraphicsEffect::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 4) {
        FUN_41997b40(this,0,iVar1,param_4,pQVar4);
      }
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 == 1) {
          piVar3 = (int *)*param_4;
          if (iVar1 == 0) {
            iVar2 = opacity(this);
            *piVar3 = iVar2;
          }
          else if (iVar1 == 1) {
            opacityMask();
            iVar2 = *piVar3;
            *piVar3 = local_1c;
            local_1c = iVar2;
            QBrush::~QBrush((QBrush *)&local_1c);
          }
        }
        else if (param_2 == 2) {
          if (iVar1 == 0) {
            setOpacity(this,*(float *)*param_4);
          }
          else if (iVar1 == 1) {
            setOpacityMask(this,(QBrush *)*param_4);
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
        return iVar1 + -2;
      }
      if (iVar1 < 4) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}
