// 功能：根据 IPv4 flowi4 填充 flow_keys 并调用 flow_hash_from_keys 计算流哈希，结果经返回值传出。
// 名称：__get_hash_from_flowi4
// 地址：0xc062352c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __get_hash_from_flowi4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 uVar1;

  __memzero(param_2,0x40);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined2 *)(param_2 + 2) = 2;
  *(undefined4 *)(param_2 + 0x20) = uVar1;
  *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(param_1 + 0x2a);
  *(undefined2 *)(param_2 + 0x1a) = *(undefined2 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x28);
  *(undefined1 *)(param_2 + 10) = *(undefined1 *)(param_1 + 0xe);
  flow_hash_from_keys(param_2,extraout_r1,2,param_4);
  return;
}
