// 功能：功能未能确认；可见对 QMetaObject::tr 的调用。
// 名称：errorString
// 地址：0x41559860
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::errorString() const */

void QIODevice::errorString(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x44);
  if (*(int *)(iVar1 + 4) == 0) {
    QMetaObject::tr((char *)in_r0,(char *)&staticMetaObject,0x4167d7fb);
  }
  else {
    *in_r0 = iVar1;
    FUN_414d5462(iVar1);
  }
  return;
}
