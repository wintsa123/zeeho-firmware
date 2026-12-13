// 功能：功能未能确认；可见对 opus_repacketizer_get_size、opus_repacketizer_init 的调用。
// 名称：opus_repacketizer_create
// 地址：0x35fac
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void opus_repacketizer_create(void)

{
  size_t __size;
  void *pvVar1;

  __size = opus_repacketizer_get_size();
  pvVar1 = malloc(__size);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  opus_repacketizer_init();
  return;
}
