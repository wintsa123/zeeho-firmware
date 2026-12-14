// 功能：实现 mmc_host_classdev_release：清理、释放相关资源或注销对象；调用 ida_remove、kfree，读写参数对象字段。
// 名称：mmc_host_classdev_release
// 地址：0x12704
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_host_classdev_release(int param_1)

{
  ida_remove(&_LANCHOR1,*(undefined4 *)(param_1 + 0x138));
  kfree(param_1 + -8);
  return;
}
