// 功能：功能未能确认；可见对 __unregister_chrdev_region、cdev_del 的调用。
// 名称：__unregister_chrdev
// 地址：0xc0495250
// 组件：Linux
// 反编译器：Ghidra 12.2

void __unregister_chrdev(void)

{
  int iVar1;

  iVar1 = __unregister_chrdev_region();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x50) != 0)) {
    cdev_del();
  }
  kfree(iVar1);
  return;
}
