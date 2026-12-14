// 功能：实现 cleanup_module：清理、释放相关资源或注销对象；调用 printk、cfcp_transmission_exit、unregister_cfcp_device、cfcp_uio_exit，使用字符串 "cfcp_module_exit"。
// 名称：cleanup_module
// 地址：0x12ddc
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cleanup_module(void)

{
  printk(&_LC3,"cfcp_module_exit",0x19,"MMI2.0");
  cfcp_transmission_exit(&cfcp_device_class_data);
  unregister_cfcp_device(&cfcp_device_class_data);
  cfcp_uio_exit();
  return;
}
