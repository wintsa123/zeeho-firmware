// 功能：功能未能确认；中断管理的分配路径（irq_domain_alloc_descs），调用 __aeabi_uidivmod、__irq_alloc_descs。
// 名称：irq_domain_alloc_descs
// 地址：0xc0441e64
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_alloc_descs
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;

  if (param_1 < 0) {
    __aeabi_uidivmod(param_3,0x100);
    uVar2 = extraout_r1;
    if (extraout_r1 == 0) {
      uVar2 = 1;
    }
    iVar1 = __irq_alloc_descs(0xffffffff,uVar2,param_2,param_4,0,param_5);
    if (1 < extraout_r1 && iVar1 < 1) {
      __irq_alloc_descs(0xffffffff,1,param_2,param_4,0,param_5);
      return;
    }
  }
  else {
    __irq_alloc_descs(param_1,param_1,param_2,param_4,0,param_5);
  }
  return;
}
