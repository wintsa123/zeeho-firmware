// 功能：创建简单的线性 irq_domain，并在 first_irq 有效时为前 size 个硬件中断分配和关联 virq
// 名称：irq_domain_add_simple
// 地址：0xc0441b7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int irq_domain_add_simple(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 != 0) {
    param_1 = param_1 + 0x10;
  }
  iVar1 = __irq_domain_add(param_1,param_2,param_2,0,param_4,param_5);
  if (((iVar1 != 0) && (param_3 != 0)) && (0 < param_2)) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 + 1;
      irq_domain_associate(iVar1,param_3 + iVar2,iVar2);
      iVar2 = iVar3;
    } while (param_2 != iVar3);
  }
  return iVar1;
}
