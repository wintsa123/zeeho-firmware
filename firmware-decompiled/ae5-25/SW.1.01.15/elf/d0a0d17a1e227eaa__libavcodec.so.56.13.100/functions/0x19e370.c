// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173588，读写参数对象字段。
// 名称：FUN_0019e370
// 地址：0x19e370
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019e370(uint *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r3;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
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

  FUN_00173588(&local_58,param_2,8,param_3);
  iVar1 = param_2 + 1;
  uVar3 = (local_58 | *(uint *)(param_2 + 1)) -
          ((local_58 ^ *(uint *)(param_2 + 1)) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar3 | *param_1) - ((uVar3 ^ *param_1) >> 1 & 0x7f7f7f7f);
  uVar3 = (local_54 | *(uint *)(param_2 + 5)) -
          ((local_54 ^ *(uint *)(param_2 + 5)) >> 1 & 0x7f7f7f7f);
  param_1[1] = (uVar3 | param_1[1]) - ((uVar3 ^ param_1[1]) >> 1 & 0x7f7f7f7f);
  iVar6 = extraout_r3 * 3;
  iVar5 = extraout_r3 * 2 + 4;
  iVar2 = extraout_r3 + 4;
  uVar3 = (*(uint *)(iVar1 + extraout_r3) | local_50) -
          ((*(uint *)(iVar1 + extraout_r3) ^ local_50) >> 1 & 0x7f7f7f7f);
  iVar7 = iVar6 + 4;
  *(uint *)((int)param_1 + extraout_r3) =
       (uVar3 | *(uint *)((int)param_1 + extraout_r3)) -
       ((*(uint *)((int)param_1 + extraout_r3) ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = (*(uint *)(iVar1 + iVar2) | local_4c) -
          ((*(uint *)(iVar1 + iVar2) ^ local_4c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar2) =
       (uVar3 | *(uint *)((int)param_1 + iVar2)) -
       ((*(uint *)((int)param_1 + iVar2) ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar1 + extraout_r3 * 2);
  uVar4 = *(uint *)((int)param_1 + extraout_r3 * 2);
  uVar3 = (uVar3 | local_48) - ((uVar3 ^ local_48) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + extraout_r3 * 2) = (uVar4 | uVar3) - ((uVar4 ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = (*(uint *)(iVar1 + iVar5) | local_44) -
          ((*(uint *)(iVar1 + iVar5) ^ local_44) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar5) =
       (uVar3 | *(uint *)((int)param_1 + iVar5)) -
       ((*(uint *)((int)param_1 + iVar5) ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = (*(uint *)(iVar1 + iVar6) | local_40) -
          ((*(uint *)(iVar1 + iVar6) ^ local_40) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar6) =
       (uVar3 | *(uint *)((int)param_1 + iVar6)) -
       ((*(uint *)((int)param_1 + iVar6) ^ uVar3) >> 1 & 0x7f7f7f7f);
  iVar6 = extraout_r3 * 5;
  uVar3 = (*(uint *)(iVar1 + iVar7) | local_3c) -
          ((*(uint *)(iVar1 + iVar7) ^ local_3c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar7) =
       (uVar3 | *(uint *)((int)param_1 + iVar7)) -
       ((*(uint *)((int)param_1 + iVar7) ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)(iVar1 + extraout_r3 * 4);
  iVar7 = iVar6 + 4;
  uVar3 = (uVar3 | local_38) - ((uVar3 ^ local_38) >> 1 & 0x7f7f7f7f);
  param_1[extraout_r3] =
       (param_1[extraout_r3] | uVar3) - ((param_1[extraout_r3] ^ uVar3) >> 1 & 0x7f7f7f7f);
  iVar2 = extraout_r3 * 6;
  uVar3 = *(uint *)(iVar1 + extraout_r3 * 4 + 4);
  iVar5 = extraout_r3 * 7;
  uVar3 = (uVar3 | local_34) - ((uVar3 ^ local_34) >> 1 & 0x7f7f7f7f);
  param_1[extraout_r3 + 1] =
       (param_1[extraout_r3 + 1] | uVar3) - ((param_1[extraout_r3 + 1] ^ uVar3) >> 1 & 0x7f7f7f7f);
  iVar8 = iVar2 + 4;
  uVar3 = (*(uint *)(iVar1 + iVar6) | local_30) -
          ((*(uint *)(iVar1 + iVar6) ^ local_30) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar6) =
       (uVar3 | *(uint *)((int)param_1 + iVar6)) -
       ((*(uint *)((int)param_1 + iVar6) ^ uVar3) >> 1 & 0x7f7f7f7f);
  iVar6 = iVar5 + 4;
  uVar3 = (*(uint *)(iVar1 + iVar7) | local_2c) -
          ((*(uint *)(iVar1 + iVar7) ^ local_2c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar7) =
       (*(uint *)((int)param_1 + iVar7) | uVar3) -
       ((*(uint *)((int)param_1 + iVar7) ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = (*(uint *)(iVar1 + iVar2) | local_28) -
          ((*(uint *)(iVar1 + iVar2) ^ local_28) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar2) =
       (*(uint *)((int)param_1 + iVar2) | uVar3) -
       ((*(uint *)((int)param_1 + iVar2) ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = (*(uint *)(iVar1 + iVar8) | local_24) -
          ((*(uint *)(iVar1 + iVar8) ^ local_24) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar8) =
       (uVar3 | *(uint *)((int)param_1 + iVar8)) -
       ((*(uint *)((int)param_1 + iVar8) ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = (*(uint *)(iVar1 + iVar5) | local_20) -
          ((*(uint *)(iVar1 + iVar5) ^ local_20) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar5) =
       (uVar3 | *(uint *)((int)param_1 + iVar5)) -
       ((*(uint *)((int)param_1 + iVar5) ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = (*(uint *)(iVar1 + iVar6) | local_1c) -
          ((*(uint *)(iVar1 + iVar6) ^ local_1c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar6) =
       (uVar3 | *(uint *)((int)param_1 + iVar6)) -
       ((*(uint *)((int)param_1 + iVar6) ^ uVar3) >> 1 & 0x7f7f7f7f);
  return;
}
