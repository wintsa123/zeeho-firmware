// 功能：功能未能确认；可见对 warn_slowpath_null、kfree 的调用。
// 名称：gadget_config_attr_release
// 地址：0xc05d1ee8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d1eee) */

void gadget_config_attr_release(int param_1)

{
  int iVar1;
  int *piVar2;

  if ((int *)(param_1 + 0xd0) != *(int **)(param_1 + 0xd0)) {
    warn_slowpath_null("drivers/usb/gadget/configfs.c",0x165);
  }
  piVar2 = *(int **)(param_1 + 0xcc);
  iVar1 = *(int *)(param_1 + 200);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 200) = 0x100;
  *(undefined4 *)(param_1 + 0xcc) = 0x200;
  kfree(*(undefined4 *)(param_1 + 0xa8));
  kfree(param_1);
  return;
}
