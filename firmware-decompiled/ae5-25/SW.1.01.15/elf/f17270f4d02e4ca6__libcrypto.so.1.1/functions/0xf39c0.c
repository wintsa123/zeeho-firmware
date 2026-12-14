// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x13c、0x17c、0x1bc。
// 名称：FUN_000f39c0
// 地址：0xf39c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f39c0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  param_1 = param_1 + param_3 * 4;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = param_2[4];
  uVar5 = param_2[5];
  uVar6 = param_2[6];
  uVar7 = param_2[7];
  *(undefined4 *)(param_1 + -4) = *param_2;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  *(undefined4 *)(param_1 + 0xbc) = uVar3;
  *(undefined4 *)(param_1 + 0xfc) = uVar4;
  *(undefined4 *)(param_1 + 0x13c) = uVar5;
  *(undefined4 *)(param_1 + 0x17c) = uVar6;
  *(undefined4 *)(param_1 + 0x1bc) = uVar7;
  uVar1 = param_2[9];
  uVar2 = param_2[10];
  uVar3 = param_2[0xb];
  uVar4 = param_2[0xc];
  uVar5 = param_2[0xd];
  uVar6 = param_2[0xe];
  uVar7 = param_2[0xf];
  *(undefined4 *)(param_1 + 0x1fc) = param_2[8];
  *(undefined4 *)(param_1 + 0x23c) = uVar1;
  *(undefined4 *)(param_1 + 0x27c) = uVar2;
  *(undefined4 *)(param_1 + 700) = uVar3;
  *(undefined4 *)(param_1 + 0x2fc) = uVar4;
  *(undefined4 *)(param_1 + 0x33c) = uVar5;
  *(undefined4 *)(param_1 + 0x37c) = uVar6;
  *(undefined4 *)(param_1 + 0x3bc) = uVar7;
  uVar1 = param_2[0x11];
  uVar2 = param_2[0x12];
  uVar3 = param_2[0x13];
  uVar4 = param_2[0x14];
  uVar5 = param_2[0x15];
  uVar6 = param_2[0x16];
  uVar7 = param_2[0x17];
  *(undefined4 *)(param_1 + 0x3fc) = param_2[0x10];
  *(undefined4 *)(param_1 + 0x43c) = uVar1;
  *(undefined4 *)(param_1 + 0x47c) = uVar2;
  *(undefined4 *)(param_1 + 0x4bc) = uVar3;
  *(undefined4 *)(param_1 + 0x4fc) = uVar4;
  *(undefined4 *)(param_1 + 0x53c) = uVar5;
  *(undefined4 *)(param_1 + 0x57c) = uVar6;
  *(undefined4 *)(param_1 + 0x5bc) = uVar7;
  return;
}
