// 功能：功能未能确认；可见对 enumeratorOffset 的调用。
// 名称：enumerator
// 地址：0x4159d43c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::enumerator(int) const */

int QMetaObject::enumerator(int param_1)

{
  int iVar1;
  QMetaObject *in_r1;
  int in_r2;
  QMetaObject *pQVar2;

  do {
    iVar1 = enumeratorOffset(in_r1);
    iVar1 = in_r2 - iVar1;
    if (-1 < iVar1) {
      if (iVar1 < *(int *)(*(int *)(in_r1 + 8) + 0x20)) {
        pQVar2 = (QMetaObject *)(*(int *)(*(int *)(in_r1 + 8) + 0x24) + iVar1 * 4);
        goto LAB_4159d466;
      }
      pQVar2 = (QMetaObject *)0x0;
      break;
    }
    pQVar2 = *(QMetaObject **)in_r1;
    in_r1 = pQVar2;
  } while (pQVar2 != (QMetaObject *)0x0);
  in_r1 = pQVar2;
LAB_4159d466:
  *(QMetaObject **)param_1 = in_r1;
  *(QMetaObject **)(param_1 + 4) = pQVar2;
  return param_1;
}
