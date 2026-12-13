// 功能：功能未能确认；中断管理的添加路径（__irq_domain_add），调用 __kmalloc、warn_slowpath_null、mutex_lock。
// 名称：__irq_domain_add
// 地址：0xc04417f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __irq_domain_add(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)__kmalloc((param_2 + 0xf) * 4,0x24080c0,param_3,param_4,param_4);
  if (piVar2 == (int *)0x0) {
    warn_slowpath_null("kernel/irq/irqdomain.c",0x68);
    return (int *)0x0;
  }
  iVar3 = *(int *)(param_5 + 0x14);
  piVar2[3] = param_5;
  piVar2[4] = param_6;
  piVar2[6] = param_1;
  piVar2[10] = param_3;
  piVar2[0xb] = param_4;
  piVar2[0xc] = param_2;
  piVar2[0xd] = 0x24000c0;
  piVar2[0xe] = 0;
  if (iVar3 != 0) {
    piVar2[5] = piVar2[5] | 1;
  }
  mutex_lock(&DAT_c08153f4);
  iVar3 = (int)DAT_c0815400;
  puVar1 = (undefined4 *)((int)DAT_c0815400 + 4);
  DAT_c0815400 = piVar2;
  *puVar1 = piVar2;
  *piVar2 = iVar3;
  piVar2[1] = (int)&DAT_c0815400;
  mutex_unlock(&DAT_c08153f4);
  return piVar2;
}
