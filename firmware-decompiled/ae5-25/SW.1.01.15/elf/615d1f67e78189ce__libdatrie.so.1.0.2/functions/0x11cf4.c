// 功能：实现 trie_state_copy：复制、移动或整理数据；读写参数对象字段。
// 名称：trie_state_copy
// 地址：0x11cf4
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void trie_state_copy(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}
