// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：shutdown
// 地址：0x41e093a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int shutdown(int __fd,int __how)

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
