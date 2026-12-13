// 功能：功能未能确认；可见对 __memzero、__kmalloc 的调用。
// 名称：sp_rsa_init
// 地址：0xc0603c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_rsa_init(void)

{
  bool bVar1;
  undefined4 uVar2;

  __memzero(&DAT_c084b028,0x30);
  _DAT_c084b028 = __kmalloc(0x100,0x24000c0);
  if ((_DAT_c084b028 == 0) || (0xfffff000 < _DAT_c084b028)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    uVar2 = 0xfffffff4;
  }
  else {
    _DAT_c084b034 = __kmalloc(0x100,0x24080c0);
    if ((_DAT_c084b034 == 0) || (0xfffff000 < _DAT_c084b034)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      uVar2 = 0xfffffff4;
    }
    else {
      __init_waitqueue_head(0xc084b04c,"&rsa_priv.wait",&DAT_c084b058);
      __mutex_init(0xc084b040,"&rsa_priv.lock",&DAT_c084b058);
      uVar2 = 0;
    }
  }
  return uVar2;
}
