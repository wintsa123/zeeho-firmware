// 功能：功能未能确认；可见调用方 trie_store。
// 名称：FUN_00010f80
// 地址：0x10f80
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_00010f80(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 < *param_1) {
    *(undefined4 *)(param_1[1] + param_2 * 8) = param_3;
  }
  return;
}
