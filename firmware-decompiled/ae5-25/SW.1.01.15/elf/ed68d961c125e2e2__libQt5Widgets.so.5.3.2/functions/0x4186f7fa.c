// 功能：实现 desktopStyleKey：处理相关业务逻辑；调用 QApplicationPrivate::desktopStyleKey、QStyleFactory::keys、QVariant::toStringList、FUN_41873a58、FUN_41873d40，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：desktopStyleKey
// 地址：0x4186f7fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::desktopStyleKey() */

QApplicationPrivate * __thiscall QApplicationPrivate::desktopStyleKey(QApplicationPrivate *this)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  QVariant aQStack_40 [16];
  int local_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;

  piVar1 = QGuiApplicationPrivate::platform_theme;
  if (QGuiApplicationPrivate::platform_theme != (int *)0x0) {
    QStyleFactory::keys();
    (**(code **)(*piVar1 + 0x24))(aQStack_40,piVar1,0x11);
    ::QVariant::toStringList();
    FUN_41873a58(&local_30,auStack_44);
    local_2c = 0;
    local_28 = (undefined4 *)(local_30 + 0x10 + *(int *)(local_30 + 8) * 4);
    local_24 = (undefined4 *)(local_30 + 0x10 + *(int *)(local_30 + 0xc) * 4);
    FUN_41873d40(auStack_44);
    ::QVariant::~QVariant(aQStack_40);
    for (; (puVar2 = local_28, iVar3 = local_2c + 1, local_2c == 0 &&
           (local_2c = 1, local_28 != local_24)); local_28 = local_28 + 1) {
      do {
        iVar3 = QtPrivate::QStringList_contains(auStack_48,puVar2,0);
        if (iVar3 != 0) {
          *(undefined4 *)this = *puVar2;
          FUN_4186dff2();
          FUN_41873d40(&local_30);
          FUN_41873d40(auStack_48);
          return this;
        }
        local_2c = local_2c + -1;
      } while (local_2c != 0);
      local_2c = 0;
    }
    local_2c = iVar3;
    FUN_41873d40(&local_30);
    FUN_41873d40(auStack_48);
  }
  *(undefined4 **)this = &QArrayData::shared_null;
  return this;
}
