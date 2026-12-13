// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：__p_class
// 地址：0x1320c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

undefined * __p_class(int param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;

  puVar1 = &DAT_0001a294;
  iVar3 = 1;
  piVar2 = (int *)(__p_class_syms + 0xc);
  while( true ) {
    if (param_1 == iVar3) {
      return puVar1;
    }
    puVar1 = (undefined *)piVar2[1];
    if (puVar1 == (undefined *)0x0) break;
    iVar3 = *piVar2;
    piVar2 = piVar2 + 3;
  }
  sprintf(&DAT_0002c170,"%d",param_1);
  return &DAT_0002c170;
}
