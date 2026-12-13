// 功能：功能未能确认；中断管理的创建路径（irq_domain_create_hierarchy），调用 __irq_domain_add。
// 名称：irq_domain_create_hierarchy
// 地址：0xc0441878
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_create_hierarchy
               (undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6)

{
  int iVar1;

  if (param_3 == 0) {
    iVar1 = __irq_domain_add(param_4,0,0xffffffff,0,param_5,param_6);
  }
  else {
    iVar1 = __irq_domain_add(param_4,param_3,param_3,0,param_5,param_6);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = param_1;
    *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | param_2;
  }
  return;
}
