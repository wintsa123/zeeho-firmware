// 功能：功能未能确认；可见对 mutex_lock、kstrtoint 的调用。
// 名称：sp_bootup_prot_free_store
// 地址：0xc04172b8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
sp_bootup_prot_free_store
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uStack_14;

  uStack_14 = 0xffffffff;
  mutex_lock(&DAT_c0805dd8);
  iVar1 = kstrtoint(param_3,0,&uStack_14);
  if (iVar1 == 0) {
    if (uStack_14 < 0x20) {
      _DAT_c08362d4 = 1 << (uStack_14 & 0xff) & 1U | _DAT_c08362d4;
      if (_DAT_c08362d8 == 0 && _DAT_c08362d4 == 1) {
        sp_bootup_prot_free();
        _DAT_c08362d8 = 1;
        mutex_unlock(&DAT_c0805dd8);
        return param_4;
      }
    }
    else {
      printk(&DAT_c074b144);
    }
  }
  else {
    printk(&DAT_c074b130);
  }
  mutex_unlock(&DAT_c0805dd8);
  return param_4;
}
