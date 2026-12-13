// 功能：功能未能确认；可见对 AUDIF_Get_Bsbuf_Free 的调用。
// 名称：getOutFreeSize
// 地址：0x26d18
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpSnd::getOutFreeSize() */

void __thiscall SpSnd::getOutFreeSize(SpSnd *this)

{
  int iVar1;

  if (*(uint *)(this + 0xc) >> 1 < *(uint *)(this + 0x14)) {
    return;
  }
  iVar1 = AUDIF_Get_Bsbuf_Free(10);
  *(int *)(this + 0x14) = iVar1 + -0x80;
  return;
}
