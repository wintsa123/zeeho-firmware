// 功能：功能未能确认；检查条件 param_4 == 0。
// 名称：netlink_getname
// 地址：0xc06459c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netlink_getname(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x14);
  *param_2 = 0x10;
  *param_3 = 0xc;
  if (param_4 == 0) {
    param_2[1] = *(undefined4 *)(iVar1 + 0x1c8);
    iVar2 = 0;
    if (*(undefined4 **)(iVar1 + 0x1e0) != (undefined4 *)0x0) {
      param_2[2] = **(undefined4 **)(iVar1 + 0x1e0);
      return 0;
    }
  }
  else {
    param_2[1] = *(undefined4 *)(iVar1 + 0x1cc);
    iVar2 = 0;
    if (*(int *)(iVar1 + 0x1d0) != 0) {
      iVar2 = 1 << (*(int *)(iVar1 + 0x1d0) - 1U & 0xff);
    }
  }
  param_2[2] = iVar2;
  return 0;
}
