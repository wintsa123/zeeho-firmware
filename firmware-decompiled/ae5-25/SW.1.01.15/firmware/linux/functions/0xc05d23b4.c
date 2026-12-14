// 功能：configfs 取消函数与配置的链接：持锁若 gadget 已注册则先 unregister_gadget，在配置函数链表中按函数指针定位并摘除，最后 usb_put_function 释放引用。
// 名称：config_usb_cfg_unlink
// 地址：0xc05d23b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d23ba) */
/* WARNING: Removing unreachable block (ram,0xc05d23ca) */

undefined4 config_usb_cfg_unlink(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0xc4);
  iVar4 = iVar3 + -0xc4;
  mutex_lock(iVar4);
  if ((*(int *)(iVar3 + -0x10) != 0) &&
     (unregister_gadget(iVar3 + -0x254), *(int *)(iVar3 + -0x10) != 0)) {
    warn_slowpath_null("drivers/usb/gadget/configfs.c",0x1b4);
  }
  piVar1 = *(int **)(param_1 + 0x11c);
  while( true ) {
    if ((int *)(param_1 + 0x11c) == piVar1) {
      mutex_unlock(iVar4);
      warn_slowpath_fmt("drivers/usb/gadget/configfs.c",0x1bf,
                        "Unable to locate function to unbind\n");
      return 0;
    }
    if (piVar1[3] == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  piVar2 = (int *)piVar1[1];
  iVar3 = *piVar1;
  *(int **)(iVar3 + 4) = piVar2;
  *piVar2 = iVar3;
  *piVar1 = 0x100;
  piVar1[1] = 0x200;
  usb_put_function();
  mutex_unlock(iVar4);
  return 0;
}
