// 功能：功能未能确认；中断管理的设置路径（__irq_set_handler），调用 __irq_get_desc_lock、__irq_do_set_handler、__irq_put_desc_unlock。
// 名称：__irq_set_handler
// 地址：0xc0440d74
// 组件：Linux
// 反编译器：Ghidra 12.2

void __irq_set_handler(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_1c [2];

  iVar1 = __irq_get_desc_lock(param_1,auStack_1c,1,0);
  if (iVar1 != 0) {
    __irq_do_set_handler(iVar1,param_2,param_3,param_4);
    __irq_put_desc_unlock(iVar1,auStack_1c[0],1);
  }
  return;
}
