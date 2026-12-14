// 功能：按节头计算节加载偏移：叠加架构前缀，按 sh_addralign 向上对齐，再加节虚拟地址写回结果。
// 名称：get_offset
// 地址：0xc045356c
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_offset(undefined4 param_1,uint *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = arch_mod_section_prepend(param_1,param_4,param_3,param_4,param_4);
  uVar2 = iVar1 + *param_2;
  *param_2 = uVar2;
  iVar1 = *(int *)(param_3 + 0x20);
  if (iVar1 != 0) {
    uVar2 = uVar2 + iVar1 + -1 & -iVar1;
  }
  *param_2 = *(int *)(param_3 + 0x14) + uVar2;
  return;
}
