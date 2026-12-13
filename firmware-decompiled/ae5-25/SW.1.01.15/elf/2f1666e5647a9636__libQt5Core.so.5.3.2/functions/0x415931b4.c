// 功能：功能未能确认；可见对 QMetaObject::tr 的调用。
// 名称：errorString
// 地址：0x415931b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::errorString() const */

void QPluginLoader::errorString(void)

{
  int *in_r0;
  int iVar1;
  int in_r1;

  if ((*(int *)(in_r1 + 8) == 0) ||
     (iVar1 = *(int *)(*(int *)(in_r1 + 8) + 0x24), *(int *)(iVar1 + 4) == 0)) {
    QMetaObject::tr((char *)in_r0,(char *)&staticMetaObject,0x4167d7fb);
    return;
  }
  *in_r0 = iVar1;
  FUN_414d5462();
  return;
}
