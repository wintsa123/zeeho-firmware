// 功能：实现 libusb_alloc_transfer：初始化、分配或创建对象并建立所需关联；调用 calloc、pthread_mutex_init、FUN_00013230，使用字符串 "libusb_alloc_transfer"，根据条件分支处理，返回处理结果。
// 名称：libusb_alloc_transfer
// 地址：0x15d84
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

int * libusb_alloc_transfer(int param_1)

{
  int *piVar1;

  piVar1 = calloc(1,param_1 * 0xc + 0x80);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    pthread_mutex_init((pthread_mutex_t *)(piVar1 + 10),(pthread_mutexattr_t *)0x0);
    piVar1 = piVar1 + 0x10;
    FUN_00013230(0,4,"libusb_alloc_transfer","transfer %p",piVar1);
  }
  return piVar1;
}
