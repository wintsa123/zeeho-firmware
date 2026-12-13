// 功能：ComListViewDelegate：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41ead850
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewDelegate::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
ComListViewDelegate::qt_metacall
          (ComListViewDelegate *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = param_2;
  iVar1 = QStyledItemDelegate::qt_metacall();
  if (-1 < iVar1) {
    if (param_2 == 0) {
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)param_4[1];
        setIndexPressSlot(this,*puVar2,puVar2[1],puVar2[2],puVar2[3],iVar3,param_3);
      }
    }
    else {
      if (param_2 != 0xc) {
        return iVar1;
      }
      if (iVar1 == 0) {
        *(undefined4 *)*param_4 = 0xffffffff;
      }
    }
    iVar1 = iVar1 + -1;
  }
  return iVar1;
}
