// 功能：功能未能确认；可见对 __irq_get_desc_lock、__irq_put_desc_unlock 的调用。
// 名称：can_request_irq
// 地址：0xc043f988
// 组件：Linux
// 反编译器：Ghidra 12.2

uint can_request_irq(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uStack_c;

  iVar1 = __irq_get_desc_lock(param_1,&uStack_c,0);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x3c) << 0x14 < 0) {
    uVar2 = 0;
  }
  else if (*(int *)(iVar1 + 0x38) == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = (param_2 & *(uint *)(*(int *)(iVar1 + 0x38) + 0x20) & 0xff) >> 7;
  }
  __irq_put_desc_unlock(iVar1,uStack_c,0);
  return uVar2;
}
