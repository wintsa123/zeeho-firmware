// 功能：显示 bios_limit。
// 名称：show_bios_limit
// 地址：0xc05f0bd0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void show_bios_limit(int param_1,char *param_2)

{
  int iVar1;
  uint auStack_14 [2];

  if ((*(code **)(_DAT_c084af30 + 0x40) == (code *)0x0) ||
     (iVar1 = (**(code **)(_DAT_c084af30 + 0x40))(*(undefined4 *)(param_1 + 0x10),auStack_14),
     iVar1 != 0)) {
    sprintf(param_2,"%u\n",*(uint *)(param_1 + 0x18));
    return;
  }
  sprintf(param_2,"%u\n",auStack_14[0]);
  return;
}
