// 功能：功能未能确认；可见对 QMetaObject::tr、QtPrivate::RefCount::ref 的调用。
// 名称：getLightStr
// 地址：0x41e9f478
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::getLightStr() */

void SetupDevicesModel::getLightStr(void)

{
  char *in_r0;
  RefCount *this;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(in_r1 + 0xc);
  if ((iVar1 < 0) || (*(int *)(in_r1 + 8) <= iVar1)) {
    QMetaObject::tr(in_r0,(char *)&staticMetaObject,0x41eb03cc);
  }
  else {
    this = *(RefCount **)
            (*(int *)(in_r1 + 0x10) + (iVar1 + *(int *)(*(int *)(in_r1 + 0x10) + 8)) * 4 + 0x10);
    *(RefCount **)in_r0 = this;
    QtPrivate::RefCount::ref(this);
  }
  return;
}
