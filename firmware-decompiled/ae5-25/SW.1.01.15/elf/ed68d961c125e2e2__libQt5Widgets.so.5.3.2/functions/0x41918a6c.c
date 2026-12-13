// 功能：QDialog：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41918a6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDialog::qt_metacall(QDialog *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;

  iVar2 = QWidget::qt_metacall();
  if (-1 < iVar2) {
    if (param_2 == 0) {
      if (iVar2 < 9) {
        FUN_41917f2c(this,iVar2,param_4);
      }
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 == 1) {
          pbVar3 = (byte *)*param_4;
          if (iVar2 == 0) {
            bVar1 = isSizeGripEnabled();
            *pbVar3 = bVar1;
          }
          else if (iVar2 == 1) {
            bVar1 = *(byte *)(*(int *)(this + 0x14) + 0xe) & 3;
            if ((*(byte *)(*(int *)(this + 0x14) + 0xe) & 3) != 0) {
              bVar1 = 1;
            }
            *pbVar3 = bVar1;
          }
        }
        else if (param_2 == 2) {
          if (iVar2 == 0) {
            setSizeGripEnabled(SUB41(this,0));
          }
          else if (iVar2 == 1) {
            setModal(this,*(bool *)*param_4);
          }
        }
        else if ((((param_2 != 3) && (param_2 != 4)) && (param_2 != 5)) &&
                (((param_2 != 6 && (param_2 != 7)) && (param_2 != 8)))) {
          if (param_2 != 0xb) {
            return iVar2;
          }
          if (iVar2 < 2) {
            *(undefined4 *)*param_4 = 0xffffffff;
          }
        }
        return iVar2 + -2;
      }
      if (iVar2 < 9) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar2 = iVar2 + -9;
  }
  return iVar2;
}
