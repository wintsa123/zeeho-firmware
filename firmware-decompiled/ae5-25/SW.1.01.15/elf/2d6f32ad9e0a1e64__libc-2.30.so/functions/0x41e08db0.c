// 功能：实现 fanotify_init：初始化、分配或创建对象并建立所需关联；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：fanotify_init
// 地址：0x41e08db0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint fanotify_init(uint param_1)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -param_1;
  return 0xffffffff;
}
