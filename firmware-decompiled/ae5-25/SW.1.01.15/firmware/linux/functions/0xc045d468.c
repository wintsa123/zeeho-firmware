// 功能：功能未能确认；可见对 __next_node_in 的调用。
// 名称：cpuset_slab_spread_node
// 地址：0xc045d468
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpuset_slab_spread_node(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_88 [128];

  iVar3 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  iVar1 = *(int *)(iVar3 + 0x414);
  if (iVar1 == -1) {
    *(undefined4 *)(iVar3 + 0x414) = 0;
    iVar3 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
  }
  if (iVar1 == -1) {
    iVar1 = *(int *)(iVar3 + 0x414);
  }
  uVar2 = __next_node_in(iVar1,iVar3 + 0x408);
  *(undefined4 *)(iVar3 + 0x414) = uVar2;
  return;
}
