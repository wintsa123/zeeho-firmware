// 功能：实现 libusb_dev_mem_alloc：初始化、分配或创建对象并建立所需关联；调用 mmap、__errno_location、FUN_00013230，使用字符串 "op_dev_mem_alloc"，根据条件分支处理，读写参数对象字段。
// 名称：libusb_dev_mem_alloc
// 地址：0x12dd8
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void * libusb_dev_mem_alloc(int param_1,size_t param_2)

{
  void *pvVar1;
  int *piVar2;

  if (*(int *)(*(int *)(param_1 + 0x24) + 0x50) == 0) {
    return (void *)0x0;
  }
  pvVar1 = mmap((void *)0x0,param_2,3,1,*(int *)(param_1 + 0x2c),0);
  if (pvVar1 == (void *)0xffffffff) {
    piVar2 = __errno_location();
    FUN_00013230(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x1c),1,"op_dev_mem_alloc",
                 "alloc dev mem failed errno %d",*piVar2);
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}
