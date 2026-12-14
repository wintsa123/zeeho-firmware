// 功能：实现 backgroundColor：处理相关业务逻辑；调用 QImageReader::backgroundColor、FUN_41af89a4、QColor::invalidate、QVariant::userType、QVariant::constData，操作全局量 LAB_41af8f68，根据条件分支处理，读写参数对象字段。
// 名称：backgroundColor
// 地址：0x41af8f0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::backgroundColor() const */

void QImageReader::backgroundColor(void)

{
  QColor *in_r0;
  int iVar1;
  undefined4 *puVar2;
  int *in_r1;
  QVariant aQStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;

  iVar1 = FUN_41af89a4(*in_r1);
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(**(int **)(*in_r1 + 0x10) + 0x20))(*(int **)(*in_r1 + 0x10),0xd),
     iVar1 == 0)) {
    QColor::invalidate(in_r0);
    return;
  }
  (**(code **)(**(int **)(*in_r1 + 0x10) + 0x18))(aQStack_30,*(int **)(*in_r1 + 0x10),0xd);
  iVar1 = ::QVariant::userType();
  if (iVar1 == 0x43) {
    puVar2 = (undefined4 *)::QVariant::constData();
    *(undefined4 *)in_r0 = *puVar2;
    uStack_1c = puVar2[1];
    uStack_18 = puVar2[2];
    uStack_14 = (undefined2)puVar2[3];
  }
  else {
    QColor::invalidate((QColor *)&local_20);
    iVar1 = ::QVariant::convert((int)aQStack_30,(void *)0x43);
    if (iVar1 == 0) {
      QColor::invalidate(in_r0);
      goto LAB_41af8f68;
    }
    *(undefined4 *)in_r0 = local_20;
  }
  *(undefined4 *)(in_r0 + 4) = uStack_1c;
  *(undefined4 *)(in_r0 + 8) = uStack_18;
  *(undefined2 *)(in_r0 + 0xc) = uStack_14;
LAB_41af8f68:
  ::QVariant::~QVariant(aQStack_30);
  return;
}
