// 功能：功能未能确认；可见对 __udp4_lib_lookup 的调用。
// 名称：udp4_lib_lookup_skb
// 地址：0xc0673bcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp4_lib_lookup_skb(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
  uVar2 = *(uint *)(param_1 + 0x48) & 0xfffffffe;
  if ((uVar2 == 0) || (iVar3 = *(int *)(uVar2 + 0x60), iVar3 == 0)) {
    iVar3 = *(int *)(param_1 + 0x74);
  }
  __udp4_lib_lookup(&DAT_c082e2c8,*(undefined4 *)(iVar1 + 0xc),param_2,*(undefined4 *)(iVar1 + 0x10)
                    ,param_3,iVar3,&DAT_c0802d68,0);
  return;
}
