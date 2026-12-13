// 功能：功能未能确认。
// 名称：signalOffset
// 地址：0x4159d218
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectPrivate::signalOffset(QMetaObject const*) */

int QMetaObjectPrivate::signalOffset(QMetaObject *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  for (piVar2 = *(int **)param_1; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    iVar1 = iVar1 + *(int *)(piVar2[2] + 0x34);
  }
  return iVar1;
}
