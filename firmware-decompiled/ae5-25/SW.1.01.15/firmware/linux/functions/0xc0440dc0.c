// 功能：功能未能确认；中断管理的设置路径（irq_set_chained_handler_and_data），调用 __irq_get_desc_lock、__irq_do_set_handler、__irq_put_desc_unlock。
// 名称：irq_set_chained_handler_and_data
// 地址：0xc0440dc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_set_chained_handler_and_data(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;

  iVar1 = __irq_get_desc_lock(param_1,&uStack_14,1,0);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = param_3;
    __irq_do_set_handler(iVar1,param_2,1,0);
    __irq_put_desc_unlock(iVar1,uStack_14,1);
  }
  return;
}
