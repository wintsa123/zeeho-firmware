// 功能：QDirModel：按调用类型和索引分派 Qt 元对象请求。
// 名称：qt_metacall
// 地址：0x41947ecc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::qt_metacall(QMetaObject::Call, int, void**) */

int __thiscall
QDirModel::qt_metacall(QDirModel *this,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;

  puVar5 = param_4;
  iVar2 = QAbstractItemModel::qt_metacall();
  if (iVar2 < 0) {
    return iVar2;
  }
  if (param_2 == 0) {
    if (iVar2 < 3) {
      FUN_4194785a(this,0,iVar2,param_4,puVar5);
    }
    goto LAB_41947eee;
  }
  if (param_2 != 0xc) {
    if (param_2 == 1) {
      puVar4 = (undefined1 *)*param_4;
      if (iVar2 == 1) {
        uVar1 = isReadOnly(this);
      }
      else if (iVar2 == 2) {
        uVar1 = lazyChildCount(this);
      }
      else {
        if (iVar2 != 0) goto LAB_41947eee;
        uVar1 = resolveSymlinks(this);
      }
      *puVar4 = uVar1;
      goto LAB_41947eee;
    }
    if (param_2 == 2) {
      uVar3 = *param_4;
      if (iVar2 == 1) {
        setReadOnly(this,*(bool *)uVar3);
      }
      else if (iVar2 == 2) {
        setLazyChildCount(this,*(bool *)uVar3);
      }
      else if (iVar2 == 0) {
        setResolveSymlinks(this,*(bool *)uVar3);
      }
      goto LAB_41947eee;
    }
    if ((((param_2 == 3) || (param_2 == 4)) || (param_2 == 5)) ||
       (((param_2 == 6 || (param_2 == 7)) || (param_2 == 8)))) goto LAB_41947eee;
    if (param_2 != 0xb) {
      return iVar2;
    }
  }
  if (iVar2 < 3) {
    *(undefined4 *)*param_4 = 0xffffffff;
  }
LAB_41947eee:
  return iVar2 + -3;
}
