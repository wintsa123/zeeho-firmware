// 功能：功能未能确认；可见对 cpu_architecture 的调用。
// 名称：arm_elf_read_implies_exec
// 地址：0xc040d918
// 组件：Linux
// 反编译器：Ghidra 12.2

bool arm_elf_read_implies_exec(undefined4 param_1,int param_2)

{
  int iVar1;

  if (param_2 == 1) {
    iVar1 = cpu_architecture();
    return iVar1 < 8;
  }
  return true;
}
