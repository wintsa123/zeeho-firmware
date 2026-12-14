// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002cc418，读写参数对象字段。
// 名称：FUN_002d2f2c
// 地址：0x2d2f2c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002d2f2c(int *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_r3;
  int iVar4;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  FUN_002cc418(&local_58,param_2,8,param_3,8);
  *param_1 = (local_58 | *param_2) - ((local_58 ^ *param_2) >> 1 & 0x7f7f7f7f);
  param_1[1] = (local_54 | param_2[1]) - ((local_54 ^ param_2[1]) >> 1 & 0x7f7f7f7f);
  iVar4 = extraout_r3 * 2 + 4;
  iVar1 = extraout_r3 * 3;
  *(uint *)((int)param_1 + extraout_r3) =
       (*(uint *)((int)param_2 + extraout_r3) | local_50) -
       ((*(uint *)((int)param_2 + extraout_r3) ^ local_50) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_2 + extraout_r3 + 4);
  *(uint *)((int)param_1 + extraout_r3 + 4) =
       (uVar3 | local_4c) - ((uVar3 ^ local_4c) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_2 + extraout_r3 * 2);
  *(uint *)((int)param_1 + extraout_r3 * 2) =
       (uVar3 | local_48) - ((uVar3 ^ local_48) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_2 + iVar4);
  *(uint *)((int)param_1 + iVar4) = (uVar3 | local_44) - ((uVar3 ^ local_44) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar1) =
       (*(uint *)((int)param_2 + iVar1) | local_40) -
       ((*(uint *)((int)param_2 + iVar1) ^ local_40) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_2 + iVar1 + 4);
  iVar4 = extraout_r3 * 5;
  *(uint *)((int)param_1 + iVar1 + 4) = (uVar3 | local_3c) - ((uVar3 ^ local_3c) >> 1 & 0x7f7f7f7f);
  param_1[extraout_r3] =
       (param_2[extraout_r3] | local_38) - ((param_2[extraout_r3] ^ local_38) >> 1 & 0x7f7f7f7f);
  iVar1 = extraout_r3 * 6;
  iVar2 = extraout_r3 * 7;
  param_1[extraout_r3 + 1] =
       (param_2[extraout_r3 + 1] | local_34) -
       ((param_2[extraout_r3 + 1] ^ local_34) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar4) =
       (*(uint *)((int)param_2 + iVar4) | local_30) -
       ((*(uint *)((int)param_2 + iVar4) ^ local_30) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_2 + iVar4 + 4);
  *(uint *)((int)param_1 + iVar4 + 4) = (uVar3 | local_2c) - ((uVar3 ^ local_2c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar1) =
       (*(uint *)((int)param_2 + iVar1) | local_28) -
       ((*(uint *)((int)param_2 + iVar1) ^ local_28) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_2 + iVar1 + 4);
  *(uint *)((int)param_1 + iVar1 + 4) = (uVar3 | local_24) - ((uVar3 ^ local_24) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar2) =
       (*(uint *)((int)param_2 + iVar2) | local_20) -
       ((*(uint *)((int)param_2 + iVar2) ^ local_20) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_2 + iVar2 + 4);
  *(uint *)((int)param_1 + iVar2 + 4) = (uVar3 | local_1c) - ((uVar3 ^ local_1c) >> 1 & 0x7f7f7f7f);
  return;
}
