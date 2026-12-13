// 功能：功能未能确认；可见对 __fdget、eventfd_ctx_get 的调用。
// 名称：eventfd_ctx_fdget
// 地址：0xc04bc974
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_ctx_fdget(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = __fdget();
  uVar3 = uVar1 & 0xfffffffc;
  if (uVar3 == 0) {
    uVar2 = 0xfffffff7;
  }
  else {
    if (*(undefined **)(uVar3 + 0x14) == &DAT_c06d3af0) {
      uVar2 = eventfd_ctx_get(*(undefined4 *)(uVar3 + 0x78));
    }
    else {
      uVar2 = 0xffffffea;
    }
    if ((int)(uVar1 << 0x1f) < 0) {
      fput(uVar3);
      return uVar2;
    }
  }
  return uVar2;
}
