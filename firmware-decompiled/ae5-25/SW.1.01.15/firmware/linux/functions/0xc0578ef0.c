// 功能：链接 MMU 页表项：把空闲链表/页表节点的下一节点号写入对应描述符。
// 名称：_Link.part.0
// 地址：0xc0578ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _Link_part_0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x44);
  uVar2 = *(uint *)(iVar3 + param_2 * 4) & 0xf0;
  if (uVar2 == 0x10) {
    *(uint *)(iVar3 + param_2 * 4) = param_3 << 8 | 0x10;
    return 0;
  }
  if (uVar2 == 0x20) {
    *(int *)(iVar3 + param_2 * 4 + 4) = param_3;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}
