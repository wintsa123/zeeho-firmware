// 功能：释放 gadget_info 顶层对象：确认配置、函数、字符串链表为空后告警，释放序列号缓冲与 gadget_info 内存。
// 名称：gadget_info_attr_release
// 地址：0xc05d1f3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d1f42) */

void gadget_info_attr_release(int param_1)

{
  if (param_1 + 0x28c == *(int *)(param_1 + 0x28c)) {
    if (param_1 + 0x1a8 != *(int *)(param_1 + 0x1a8)) goto LAB_c05d1f98;
LAB_c05d1f5e:
    if (param_1 + 0x1b0 == *(int *)(param_1 + 0x1b0)) goto LAB_c05d1f6a;
  }
  else {
    warn_slowpath_null("drivers/usb/gadget/configfs.c",0x156);
    if (param_1 + 0x1a8 == *(int *)(param_1 + 0x1a8)) goto LAB_c05d1f5e;
LAB_c05d1f98:
    warn_slowpath_null("drivers/usb/gadget/configfs.c",0x157);
    if (param_1 + 0x1b0 == *(int *)(param_1 + 0x1b0)) goto LAB_c05d1f6a;
  }
  warn_slowpath_null("drivers/usb/gadget/configfs.c",0x158);
LAB_c05d1f6a:
  kfree(*(undefined4 *)(param_1 + 0x1e0));
  kfree(param_1);
  return;
}
