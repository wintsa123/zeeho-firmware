// 功能：实现 ashmem_create_region：初始化、分配或创建对象并建立所需关联；调用 open64、memset、strlcpy、ioctl、close，使用字符串 "/dev/ashmem"，并访问全局量 LAB_42184b2a，根据条件分支处理。
// 名称：ashmem_create_region
// 地址：0x42184adc
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

int ashmem_create_region(int param_1,undefined4 param_2)

{
  int __fd;
  int iVar1;
  undefined4 local_118;
  undefined1 auStack_114 [256];

  __fd = open64("/dev/ashmem",2);
  if (__fd < 0) {
    return __fd;
  }
  if (param_1 != 0) {
    local_118 = 0;
    memset(auStack_114,0,0xfc);
    strlcpy(&local_118,param_1,0x100);
    iVar1 = ioctl(__fd,0x41007701,&local_118);
    if (iVar1 < 0) goto LAB_42184b2a;
  }
  iVar1 = ioctl(__fd,0x40047703,param_2);
  if (-1 < iVar1) {
    return __fd;
  }
LAB_42184b2a:
  close(__fd);
  return iVar1;
}
