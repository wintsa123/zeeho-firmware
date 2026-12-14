// 功能：实现 inotify_add_watch：设置、写入或发送数据；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：inotify_add_watch
// 地址：0x41e08b90
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inotify_add_watch(int __fd,char *__name,uint32_t __mask)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if ((uint)__fd < 0xfffff000) {
    return __fd;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__fd;
  return -1;
}
