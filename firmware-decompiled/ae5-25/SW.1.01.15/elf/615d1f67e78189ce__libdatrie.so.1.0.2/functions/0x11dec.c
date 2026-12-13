// 功能：功能未能确认；函数体调用了 FUN_000116d8。
// 名称：trie_state_get_data
// 地址：0x11dec
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 trie_state_get_data(int *param_1)

{
  undefined4 uVar1;

  if (*(short *)((int)param_1 + 10) == 0) {
    return 0xffffffff;
  }
  uVar1 = FUN_000116d8(*(undefined4 *)(*param_1 + 8),param_1[1]);
  return uVar1;
}
