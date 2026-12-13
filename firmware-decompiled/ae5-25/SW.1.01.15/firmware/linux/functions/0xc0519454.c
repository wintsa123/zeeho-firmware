// 功能：功能未能确认；可见对 kobject_uevent、kobject_del 的调用。
// 名称：elv_unregister_queue
// 地址：0xc0519454
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_unregister_queue(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  kobject_uevent(iVar1 + 8,1,param_3,param_4,param_4);
  kobject_del(iVar1 + 8);
  *(byte *)(iVar1 + 0x38) = *(byte *)(iVar1 + 0x38) & 0xfe;
  return;
}
