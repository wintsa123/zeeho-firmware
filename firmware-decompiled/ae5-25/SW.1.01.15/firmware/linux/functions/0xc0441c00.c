// 功能：功能未能确认；中断管理的创建路径（irq_create_direct_mapping），调用 __irq_alloc_descs、irq_domain_associate、irq_free_descs。
// 名称：irq_create_direct_mapping
// 地址：0xc0441c00
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint irq_create_direct_mapping(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
    param_1 = _DAT_c083fdb0;
  }
  uVar1 = __irq_alloc_descs(0xffffffff,1,1,0xffffffff,0,0);
  uVar3 = uVar1;
  if (uVar1 != 0) {
    if (uVar1 < *(uint *)(param_1 + 0x2c)) {
      iVar2 = irq_domain_associate(param_1,uVar1,uVar1);
      if (iVar2 != 0) {
        irq_free_descs(uVar1,1);
        return 0;
      }
    }
    else {
      printk(&DAT_c074fbd4);
      uVar3 = 0;
      irq_free_descs(uVar1,1);
    }
  }
  return uVar3;
}
