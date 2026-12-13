// 功能：功能未能确认；可见对 __dev_change_flags、__dev_notify_flags 的调用。
// 名称：rtnl_configure_link
// 地址：0xc0632dd8
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtnl_configure_link(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 0x140);
  if (param_2 == 0) goto LAB_c0632df4;
  uVar3 = *(uint *)(param_2 + 8);
  uVar1 = *(uint *)(param_2 + 0xc);
  if (uVar3 == 0) {
    if (uVar1 == 0) goto LAB_c0632df4;
LAB_c0632e22:
    uVar4 = uVar5 & 0xfffffcff | *(ushort *)(param_1 + 0x148) & 0x300;
    uVar3 = (uVar3 ^ uVar4) & uVar1 ^ uVar4;
  }
  else if (uVar1 != 0) goto LAB_c0632e22;
  iVar2 = __dev_change_flags(param_1,uVar3);
  if (iVar2 < 0) {
    return iVar2;
  }
LAB_c0632df4:
  if (*(short *)(param_1 + 0x2b2) == 0) {
    __dev_notify_flags(param_1,uVar5,0);
    return 0;
  }
  *(undefined2 *)(param_1 + 0x2b2) = 0;
  __dev_notify_flags(param_1,uVar5,0xffffffff);
  return 0;
}
