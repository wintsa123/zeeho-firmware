// 功能：功能未能确认；可见对 direct_free、freeaddrinfo 的调用。
// 名称：FUN_0001b3f4
// 地址：0x1b3f4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0001b3f4(int param_1)

{
  uint uVar1;
  int __fd;

  if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(void **)(param_1 + 0x38) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(void **)(param_1 + 0x3c) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(addrinfo **)(param_1 + 0x34) != (addrinfo *)0x0) {
    freeaddrinfo(*(addrinfo **)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(void **)(param_1 + 0x4c) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    close(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  }
  if (*(void **)(param_1 + 0x1c) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(void **)(param_1 + 0x20) != (void *)0x0) {
    direct_free(*(void **)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  __fd = *(int *)(param_1 + 8);
  if (__fd < 0) {
    return;
  }
  uVar1 = fcntl(__fd,3);
  fcntl(__fd,4,uVar1 & 0xfffff7ff);
  close(*(int *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}
