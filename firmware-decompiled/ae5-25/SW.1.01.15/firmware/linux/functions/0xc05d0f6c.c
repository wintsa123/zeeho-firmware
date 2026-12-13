// 功能：功能未能确认。
// 名称：os_desc_qw_sign_show
// 地址：0xc05d0f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d0f74) */
/* WARNING: Removing unreachable block (ram,0xc05d0f7e) */

undefined4 os_desc_qw_sign_show(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x24);
  uVar3 = *(undefined4 *)(iVar2 + 0x2ba);
  uVar1 = *(undefined4 *)(iVar2 + 0x2be);
  *param_2 = *(undefined4 *)(iVar2 + 0x2b6);
  param_2[1] = uVar3;
  param_2[2] = uVar1;
  *(undefined2 *)(param_2 + 3) = *(undefined2 *)(iVar2 + 0x2c2);
  return 0xe;
}
