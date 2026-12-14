// 功能：PTRACE_POKEDATA/POKETEXT：把用户给定的 4 字节值通过 ptrace_access_vm 写入目标地址，成功返回 0。
// 名称：generic_ptrace_pokedata
// 地址：0xc0424934
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_ptrace_pokedata(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_c [2];

  auStack_c[0] = param_3;
  iVar1 = ptrace_access_vm(param_1,param_2,auStack_c,4,0x11);
  if (iVar1 == 4) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
