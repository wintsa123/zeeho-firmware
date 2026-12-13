// 功能：功能未能确认；中断管理的设置路径（irq_set_msi_desc_off），调用 __irq_get_desc_lock、__irq_put_desc_unlock。
// 名称：irq_set_msi_desc_off
// 地址：0xc0440b6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_set_msi_desc_off(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_14;

  iVar1 = __irq_get_desc_lock(param_1 + param_2,&uStack_14,0,1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    *(int *)(iVar1 + 8) = param_3;
    if (param_3 != 0 && param_2 == 0) {
      *(int *)(param_3 + 8) = param_1;
    }
    __irq_put_desc_unlock(iVar1,uStack_14,0);
    uVar2 = 0;
  }
  return uVar2;
}
