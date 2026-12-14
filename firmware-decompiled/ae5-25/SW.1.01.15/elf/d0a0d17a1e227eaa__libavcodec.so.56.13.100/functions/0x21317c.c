// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_004492f0，包含循环遍历，读写参数对象字段，使用常量 0xfffffffc、0x100。
// 名称：FUN_0021317c
// 地址：0x21317c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0021317c(uint *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;

  pbVar3 = (byte *)(param_2 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    uVar2 = *pbVar3 >> 2 & 0xfffffffc;
    iVar1 = uVar2 * 4 + param_4 * 0x100;
    *param_1 = *(uint *)(&UNK_004492f0 + uVar2 * 4 + param_4 * 0x100) | *param_1;
    param_1[1] = param_1[1] | *(uint *)(&UNK_004492f0 + iVar1 + 4);
    param_1[2] = param_1[2] | *(uint *)(&UNK_004492f0 + iVar1 + 8);
    param_1[3] = param_1[3] | *(uint *)(&UNK_004492f0 + iVar1 + 0xc);
    iVar1 = (*pbVar3 & 0xf) * 0x10 + param_4 * 0x100;
    param_1[4] = param_1[4] | *(uint *)(&UNK_004492f0 + (*pbVar3 & 0xf) * 0x10 + param_4 * 0x100);
    param_1[5] = param_1[5] | *(uint *)(&UNK_004492f0 + iVar1 + 4);
    param_1[6] = param_1[6] | *(uint *)(&UNK_004492f0 + iVar1 + 8);
    param_1[7] = *(uint *)(&UNK_004492f0 + iVar1 + 0xc) | param_1[7];
    param_1 = param_1 + 8;
  } while ((byte *)(param_2 + param_3 + -1) != pbVar3);
  return;
}
