// 功能：输出/proc/net/packet：打印AF_PACKET套接字地址、引用计数、类型、协议、接口、内存与uid/inode。
// 名称：packet_seq_show
// 地址：0xc06c0408
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_seq_show(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  if (param_2 == 1) {
    seq_puts(param_1,"sk       RefCnt Type Proto  Iface R Rmem   User   Inode\n");
    return 0;
  }
  iVar6 = param_2 + -0x54;
  uVar5 = *(undefined4 *)(param_2 + 0x2b0);
  uVar8 = *(undefined4 *)(param_2 + 0x10);
  uVar1 = *(undefined2 *)(param_2 + 0x8e);
  uVar7 = *(undefined4 *)(param_2 + 0x2a4);
  uVar9 = *(undefined4 *)(param_2 + 0x34);
  uVar2 = *(ushort *)(param_2 + 0x2b4);
  iVar3 = sock_i_uid(iVar6);
  if (iVar3 == -1) {
    iVar3 = 0xfffe;
  }
  uVar4 = sock_i_ino(iVar6);
  seq_printf(param_1,"%pK %-6d %-4d %04x   %-5d %1d %-6u %-6u %-6lu\n",iVar6,uVar8,uVar1,
             uVar2 << 8 | uVar2 >> 8,uVar5,uVar7,uVar9,iVar3,uVar4);
  return 0;
}
