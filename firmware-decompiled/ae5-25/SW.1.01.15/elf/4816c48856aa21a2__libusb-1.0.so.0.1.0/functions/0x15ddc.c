// 功能：实现 libusb_free_transfer：清理、释放相关资源或注销对象；调用 FUN_00013230、free、pthread_mutex_destroy，使用字符串 "libusb_free_transfer"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_free_transfer
// 地址：0x15ddc
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_free_transfer(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00013230(0,4,"libusb_free_transfer","transfer %p",param_1);
  if (((int)((uint)*(byte *)(param_1 + 4) << 0x1e) < 0) &&
     (*(void **)(param_1 + 0x20) != (void *)0x0)) {
    free(*(void **)(param_1 + 0x20));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + -0x18));
  free((void *)(param_1 + -0x40));
  return;
}
