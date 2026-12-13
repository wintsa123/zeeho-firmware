// 功能：功能未能确认；中断管理的创建路径（irq_create_strict_mappings），调用 __irq_alloc_descs、irq_domain_associate。
// 名称：irq_create_strict_mappings
// 地址：0xc0441cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

int irq_create_strict_mappings(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __irq_alloc_descs(param_2,param_2,param_4,0xffffffff,0,0);
  if (-1 < iVar1) {
    if (0 < param_4) {
      iVar1 = param_2;
      do {
        iVar2 = iVar1 + 1;
        irq_domain_associate(param_1,iVar1,(param_3 - param_2) + iVar1);
        iVar1 = iVar2;
      } while (iVar2 != param_4 + param_2);
    }
    iVar1 = 0;
  }
  return iVar1;
}
