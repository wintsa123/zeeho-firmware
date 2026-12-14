// 功能：实现 name_to_handle_at：解析输入并执行相应处理流程；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：name_to_handle_at
// 地址：0x41e08dd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint name_to_handle_at(uint param_1)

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
