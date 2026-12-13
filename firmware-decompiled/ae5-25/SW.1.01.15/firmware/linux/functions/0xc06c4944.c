// 功能：功能未能确认；可见对 seq_printf、sock_i_uid 的调用。
// 名称：pfkey_seq_show
// 地址：0xc06c4944
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_seq_show(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;

  if (param_2 == 1) {
    seq_printf(param_1,"sk       RefCnt Rmem   Wmem   User   Inode\n");
    return 0;
  }
  iVar6 = param_2 + -0x54;
  uVar5 = *(undefined4 *)(param_2 + 0x10);
  uVar4 = *(undefined4 *)(param_2 + 0x34);
  iVar3 = *(int *)(param_2 + 0x74);
  iVar1 = sock_i_uid(iVar6);
  if (iVar1 == -1) {
    iVar1 = 0xfffe;
  }
  uVar2 = sock_i_ino(iVar6);
  seq_printf(param_1,"%pK %-6d %-6u %-6u %-6u %-6lu\n",iVar6,uVar5,uVar4,iVar3 + -1,iVar1,uVar2);
  return 0;
}
