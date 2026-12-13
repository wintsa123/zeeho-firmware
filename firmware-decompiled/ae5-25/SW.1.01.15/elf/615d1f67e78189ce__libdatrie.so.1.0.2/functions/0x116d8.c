// 功能：功能未能确认；可见调用方 trie_retrieve。
// 名称：FUN_000116d8
// 地址：0x116d8
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000116d8(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 + -1 < *param_1) {
    uVar1 = *(undefined4 *)((param_2 + -1) * 0xc + param_1[1] + 4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
