// 功能：实现 getresgid：处理相关业务逻辑；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：getresgid
// 地址：0x41de5640
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int getresgid(__gid_t *__rgid,__gid_t *__egid,__gid_t *__sgid)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (__rgid < (__gid_t *)0xfffff000) {
    return (int)__rgid;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -(int)__rgid;
  return -1;
}
