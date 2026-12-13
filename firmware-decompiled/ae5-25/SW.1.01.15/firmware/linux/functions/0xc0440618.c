// 功能：功能未能确认；中断管理的设置路径（irq_set_handler_data），调用 __irq_get_desc_lock、__irq_put_desc_unlock。
// 名称：irq_set_handler_data
// 地址：0xc0440618
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_set_handler_data(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c;

  iVar1 = __irq_get_desc_lock(param_1,&uStack_c,0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    *(undefined4 *)(iVar1 + 4) = param_2;
    __irq_put_desc_unlock(iVar1,uStack_c,0);
    uVar2 = 0;
  }
  return uVar2;
}
