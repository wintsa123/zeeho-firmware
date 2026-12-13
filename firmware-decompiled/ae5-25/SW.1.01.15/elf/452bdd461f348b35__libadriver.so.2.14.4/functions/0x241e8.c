// 功能：功能未能确认；可见对 AUDIF_Get_Bsbuf_Free 的调用。
// 名称：getOutFreeSize
// 地址：0x241e8
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpHandsfree::getOutFreeSize() */

void __thiscall SpHandsfree::getOutFreeSize(SpHandsfree *this)

{
  int iVar1;

  if (*(uint *)(this + 8) >> 1 < *(uint *)(this + 0x20)) {
    return;
  }
  iVar1 = AUDIF_Get_Bsbuf_Free(3);
  *(int *)(this + 0x20) = iVar1 + -0x80;
  return;
}
