// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173480，读写参数对象字段。
// 名称：FUN_001926ac
// 地址：0x1926ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001926ac(uint *param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int extraout_r3;
  uint uVar3;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  FUN_00173480(&local_28,param_2,4,param_3);
  uVar2 = (local_28 | *param_2) - ((local_28 ^ *param_2) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar2 | *param_1) - ((uVar2 ^ *param_1) >> 1 & 0x7f7f7f7f);
  iVar1 = extraout_r3 * 3;
  uVar2 = (local_24 | *(uint *)((int)param_2 + extraout_r3)) -
          ((local_24 ^ *(uint *)((int)param_2 + extraout_r3)) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + extraout_r3) =
       (*(uint *)((int)param_1 + extraout_r3) | uVar2) -
       ((*(uint *)((int)param_1 + extraout_r3) ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_2 + extraout_r3 * 2);
  uVar3 = *(uint *)((int)param_1 + extraout_r3 * 2);
  uVar2 = (uVar2 | local_20) - ((uVar2 ^ local_20) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + extraout_r3 * 2) = (uVar2 | uVar3) - ((uVar3 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = (*(uint *)((int)param_2 + iVar1) | local_1c) -
          ((*(uint *)((int)param_2 + iVar1) ^ local_1c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + iVar1) =
       (uVar2 | *(uint *)((int)param_1 + iVar1)) -
       ((*(uint *)((int)param_1 + iVar1) ^ uVar2) >> 1 & 0x7f7f7f7f);
  return;
}
