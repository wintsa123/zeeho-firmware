// 功能：功能未能确认；中断管理的创建路径（irq_create_mapping），调用 warn_slowpath_fmt、irq_find_mapping、irq_domain_alloc_descs。
// 名称：irq_create_mapping
// 地址：0xc0441ee0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int irq_create_mapping(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    param_1 = _DAT_c083fdb0;
    if (_DAT_c083fdb0 == 0) {
      warn_slowpath_fmt("kernel/irq/irqdomain.c",0x1d3,"%s(, %lx) called with NULL domain\n",
                        "irq_create_mapping",param_2);
      return 0;
    }
  }
  iVar1 = irq_find_mapping(param_1,param_2);
  if (iVar1 == 0) {
    iVar2 = irq_domain_alloc_descs(0xffffffff,1,param_2,0xffffffff,0);
    if (0 < iVar2) {
      iVar3 = irq_domain_associate(param_1,iVar2,param_2);
      if (iVar3 == 0) {
        return iVar2;
      }
      irq_free_descs(iVar2,1);
    }
  }
  return iVar1;
}
