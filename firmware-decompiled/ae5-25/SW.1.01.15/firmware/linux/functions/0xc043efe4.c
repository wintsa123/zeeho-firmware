// 功能：功能未能确认；可见对 __irq_get_desc_lock、__irq_put_desc_unlock 的调用。
// 名称：irq_percpu_is_enabled
// 地址：0xc043efe4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint irq_percpu_is_enabled(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_c;

  iVar1 = __irq_get_desc_lock(param_1,&uStack_c,0,3);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = **(uint **)(iVar1 + 100) & 1;
    __irq_put_desc_unlock(iVar1,uStack_c,0);
  }
  return uVar2;
}
