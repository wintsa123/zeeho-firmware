// 功能：卸载 galcore GPU 驱动：销毁字符设备、类、中断/调试资源并停止 GAL 设备。
// 名称：gpu_remove
// 地址：0xc057008c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gpu_remove(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  device_destroy(_DAT_c084971c,DAT_c0821234 << 0x14,param_3,param_4,param_4);
  class_destroy(_DAT_c084971c);
  __unregister_chrdev(DAT_c0821234,0,0x100,"galcore");
  gckGALDEVICE_Stop(_DAT_c0849720);
  gckGALDEVICE_Destroy(_DAT_c0849720);
  iVar1 = gckDEBUGFS_IsEnabled();
  if (iVar1 != 0) {
    gckDEBUGFS_Terminate();
  }
  if (*(code **)(_DAT_c0849714 + 0x10) != (code *)0x0) {
    (**(code **)(_DAT_c0849714 + 0x10))(&DAT_c084970c);
  }
  return 0;
}
