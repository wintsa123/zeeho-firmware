// 功能：初始化IPv6分片队列对象：把传入的分片比较键（源/目的地址、ID、用户与接口等44字节）拷入队列key字段，并将ecn清0。
// 名称：ip6frag_init
// 地址：0xc06b4560
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6frag_init(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  uVar3 = param_2[7];
  *(undefined4 *)(param_1 + 0x14) = param_2[4];
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar1 = param_2[9];
  uVar2 = param_2[10];
  *(undefined4 *)(param_1 + 0x24) = param_2[8];
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  *(undefined1 *)(param_1 + 0x86) = 0;
  return;
}
