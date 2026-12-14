// 功能：实现 trie_root：处理相关业务逻辑；调用 FUN_00010e04、malloc，根据条件分支处理，读写参数对象字段。
// 名称：trie_root
// 地址：0x11cd4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void trie_root(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_00010e04(*(undefined4 *)(param_1 + 4));
  piVar2 = malloc(0xc);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = iVar1;
    piVar2[2] = 0;
  }
  return;
}
