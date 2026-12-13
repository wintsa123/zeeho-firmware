// 功能：功能未能确认；函数体调用了 FUN_00010e04。
// 名称：trie_state_rewind
// 地址：0x11d20
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void trie_state_rewind(int *param_1)

{
  int iVar1;

  iVar1 = FUN_00010e04(*(undefined4 *)(*param_1 + 4));
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = iVar1;
  return;
}
