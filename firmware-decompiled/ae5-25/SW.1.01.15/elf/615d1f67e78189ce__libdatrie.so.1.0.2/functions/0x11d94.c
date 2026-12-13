// 功能：功能未能确认；函数体调用了 FUN_00012068、FUN_00010e08。
// 名称：trie_state_is_walkable
// 地址：0x11d94
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

bool trie_state_is_walkable(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = FUN_00012068(*(undefined4 *)*param_1);
  if (*(short *)((int)param_1 + 10) == 0) {
    uVar3 = *(undefined4 *)(*param_1 + 4);
    iVar2 = FUN_00010e08(uVar3,param_1[1]);
    iVar2 = FUN_00010e18(uVar3,iVar2 + uVar1);
    return param_1[1] == iVar2;
  }
  iVar2 = FUN_00011630(*(undefined4 *)(*param_1 + 8),param_1[1]);
  return *(byte *)(iVar2 + (short)param_1[2]) == uVar1;
}
