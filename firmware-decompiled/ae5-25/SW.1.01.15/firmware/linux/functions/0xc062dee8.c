// 功能：在 RTNL 保护下删除设备地址列表中的地址；阻止删除列表最后一条设备地址，成功后发送设备地址变化通知。
// 名称：dev_addr_del
// 地址：0xc062dee8
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_addr_del(int param_1,void *param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/core/dev_addr_lists.c",0x1ac);
    dump_stack();
  }
  bVar1 = *(byte *)(param_1 + 0x17f);
  iVar3 = *(int *)(param_1 + 0x1a0);
  iVar2 = memcmp((void *)(iVar3 + 8),param_2,(uint)bVar1);
  if (((iVar2 == 0) && (*(byte *)(iVar3 + 0x28) == param_3)) && (*(int *)(iVar3 + 0x30) == 1)) {
    iVar2 = -2;
  }
  else {
    iVar2 = __hw_addr_del_ex(param_1 + 0x1a0,param_2,(uint)bVar1,param_3,0,0);
    if (iVar2 == 0) {
      call_netdevice_notifiers(8,param_1);
      return 0;
    }
  }
  return iVar2;
}
