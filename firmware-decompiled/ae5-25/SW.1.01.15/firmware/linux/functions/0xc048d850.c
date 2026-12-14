// 功能：将隔离的 zspage 放回合适的 fullness 组：按 inuse 对象数判断满载/部分/空闲，insert_zspage 插回链表并写回页的 class 字段
// 名称：putback_zspage
// 地址：0xc048d850
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort putback_zspage(int param_1,int param_2)

{
  uint uVar1;
  ushort *extraout_r1;
  uint uVar2;
  int iVar3;
  ushort uVar4;

  iVar3 = *(int *)(param_2 + 4);
  uVar4 = 0;
  if (iVar3 != 0) {
    if (iVar3 == *(int *)(param_1 + 0x24)) {
      uVar4 = 3;
    }
    else {
      uVar1 = *(int *)(param_1 + 0x24) * 3;
      uVar2 = uVar1 & ~((int)uVar1 >> 0x20);
      if ((int)uVar1 < 0) {
        uVar2 = uVar1 + 3;
      }
      if ((int)uVar2 >> 2 < iVar3) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
    }
  }
  insert_zspage(param_1,param_2,uVar4);
  *extraout_r1 = uVar4 | (ushort)((*(uint *)(param_1 + 0x2c) & 0x1ff) << 2) | *extraout_r1 & 0xf800;
  return uVar4;
}
