// 功能：功能未能确认；可见调用方 trie_store。
// 名称：FUN_00011630
// 地址：0x11630
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00011630(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 + -1 < *param_1) {
    uVar1 = *(undefined4 *)((param_2 + -1) * 0xc + param_1[1] + 8);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
