// 功能：功能未能确认；可见对 classInfoOffset 的调用。
// 名称：classInfo
// 地址：0x4159d472
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::classInfo(int) const */

int QMetaObject::classInfo(int param_1)

{
  int iVar1;
  QMetaObject *in_r1;
  int in_r2;
  QMetaObject *pQVar2;

  do {
    iVar1 = classInfoOffset(in_r1);
    iVar1 = in_r2 - iVar1;
    if (-1 < iVar1) {
      if (iVar1 < *(int *)(*(int *)(in_r1 + 8) + 8)) {
        pQVar2 = (QMetaObject *)(*(int *)(*(int *)(in_r1 + 8) + 0xc) + iVar1 * 2);
        goto LAB_4159d49c;
      }
      pQVar2 = (QMetaObject *)0x0;
      break;
    }
    pQVar2 = *(QMetaObject **)in_r1;
    in_r1 = pQVar2;
  } while (pQVar2 != (QMetaObject *)0x0);
  in_r1 = pQVar2;
LAB_4159d49c:
  *(QMetaObject **)param_1 = in_r1;
  *(QMetaObject **)(param_1 + 4) = pQVar2;
  return param_1;
}
