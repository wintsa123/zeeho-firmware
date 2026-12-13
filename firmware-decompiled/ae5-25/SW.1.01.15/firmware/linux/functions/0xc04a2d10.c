// 功能：功能未能确认；可见对 ns_capable 的调用。
// 名称：inode_owner_or_capable
// 地址：0xc04a2d10
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inode_owner_or_capable(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  if (*(int *)(param_1 + 4) ==
      *(int *)(*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x308) + 0x1c)) {
    uVar1 = 1;
  }
  else {
    iVar2 = ns_capable(&DAT_c0808774,3);
    uVar1 = 0;
    if ((iVar2 != 0) && (uVar1 = 0, *(int *)(param_1 + 4) != -1)) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
