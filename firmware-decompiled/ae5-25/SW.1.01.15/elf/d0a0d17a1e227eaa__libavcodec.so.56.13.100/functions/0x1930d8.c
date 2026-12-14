// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173480、FUN_0018e0c8，读写参数对象字段。
// 名称：FUN_001930d8
// 地址：0x1930d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001930d8(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  FUN_00173480(&local_64,param_2,4,param_3);
  puVar2 = (undefined4 *)(param_2 + param_3 * -2);
  local_34 = puVar2[param_3];
  local_38 = *(undefined4 *)((int)puVar2 + param_3 * 3);
  local_28 = *(undefined4 *)((int)puVar2 + param_3 * 7);
  local_24 = puVar2[param_3 * 2];
  local_44 = *puVar2;
  local_30 = *(undefined4 *)((int)puVar2 + param_3 * 5);
  local_2c = *(undefined4 *)((int)puVar2 + param_3 * 6);
  uStack_40 = *(undefined4 *)((int)puVar2 + param_3);
  local_3c = *(undefined4 *)((int)puVar2 + param_3 * 2);
  FUN_0018e0c8(&local_54,&local_3c,4);
  uVar3 = (local_54 | local_64) - ((local_54 ^ local_64) >> 1 & 0x7f7f7f7f);
  uVar1 = (local_50 | local_60) - ((local_50 ^ local_60) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar3 | *param_1) - ((uVar3 ^ *param_1) >> 1 & 0x7f7f7f7f);
  uVar4 = (local_5c | local_4c) - ((local_5c ^ local_4c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (*(uint *)((int)param_1 + param_3) | uVar1) -
       ((*(uint *)((int)param_1 + param_3) ^ uVar1) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((int)param_1 + param_3 * 2);
  uVar3 = (local_58 | local_48) - ((local_58 ^ local_48) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 2) = (uVar1 | uVar4) - ((uVar1 ^ uVar4) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((int)param_1 + param_3 * 3);
  *(uint *)((int)param_1 + param_3 * 3) = (uVar3 | uVar1) - ((uVar1 ^ uVar3) >> 1 & 0x7f7f7f7f);
  return;
}
