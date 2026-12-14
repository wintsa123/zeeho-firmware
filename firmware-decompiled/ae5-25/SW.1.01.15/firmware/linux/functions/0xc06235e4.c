// 功能：根据 IPv6 flowi6 填充 flow_keys 并调用 flow_hash_from_keys 计算流哈希，包含完整的 16 字节地址与端口信息。
// 名称：__get_hash_from_flowi6
// 地址：0xc06235e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __get_hash_from_flowi6(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  __memzero(param_2,0x40);
  uVar3 = *(undefined4 *)(param_1 + 0x34);
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  uVar2 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  *(undefined4 *)(param_2 + 0x20) = uVar3;
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x30) = uVar3;
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  *(undefined2 *)(param_2 + 2) = 3;
  *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(param_1 + 0x46);
  *(undefined2 *)(param_2 + 0x1a) = *(undefined2 *)(param_1 + 0x44);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x40);
  *(undefined1 *)(param_2 + 10) = *(undefined1 *)(param_1 + 0xe);
  flow_hash_from_keys(param_2,3,uVar1,param_4);
  return;
}
