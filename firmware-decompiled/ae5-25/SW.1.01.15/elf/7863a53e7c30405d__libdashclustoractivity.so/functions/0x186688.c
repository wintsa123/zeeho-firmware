// 功能：CommonMessageBox：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x186688
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
CommonMessageBox::qt_metacall
          (CommonMessageBox *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = QDialog::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 7) {
        FUN_001865a4(this,iVar1,param_4);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 7) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -7;
  }
  return iVar1;
}
