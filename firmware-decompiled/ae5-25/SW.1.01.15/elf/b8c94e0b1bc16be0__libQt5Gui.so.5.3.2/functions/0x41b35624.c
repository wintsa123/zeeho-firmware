// 功能：QAbstractTextDocumentLayout：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41b35624
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTextDocumentLayout::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QAbstractTextDocumentLayout::qt_metacall
          (QAbstractTextDocumentLayout *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = param_4;
  iVar1 = QObject::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 < 8) {
        FUN_41b353be(this,0,iVar1,param_4,puVar2);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 < 8) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -8;
  }
  return iVar1;
}
