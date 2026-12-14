// 功能：为 u32 哈希节点生成唯一 hnode ID：在 1..0x7ff 间循环递增 hgenerator，构造 (id<<20)|0x80000000 并检查现有 hnode 链表避免冲突，尝试 0x800 次失败返回 0。
// 名称：gen_new_htid
// 地址：0xc0644364
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gen_new_htid(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0x800;
  iVar2 = param_1[3];
  while( true ) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0x7ff) {
      iVar2 = 1;
    }
    iVar4 = iVar4 + -1;
    param_1[3] = iVar2;
    if (iVar4 == 0) break;
    piVar3 = (int *)*param_1;
    uVar1 = iVar2 << 0x14 | 0x80000000;
    while( true ) {
      if (piVar3 == (int *)0x0) {
        return uVar1;
      }
      if (uVar1 == piVar3[1]) break;
      piVar3 = (int *)*piVar3;
    }
  }
  return 0;
}
