// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173480、FUN_0018e0c8，读写参数对象字段。
// 名称：FUN_00193440
// 地址：0x193440
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00193440(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  param_2 = param_2 + param_3;
  FUN_00173480(&local_5c,param_2,4,param_3);
  iVar4 = param_2 + param_3 * -3;
  iVar2 = iVar4 + param_3 * 2;
  local_3c = *(undefined4 *)(param_2 + param_3 * -3);
  iVar6 = iVar2 + param_3 * 2;
  iVar1 = iVar6 + param_3 * 2;
  local_2c = *(undefined4 *)(iVar2 + param_3 * 2);
  local_1c = *(undefined4 *)(iVar1 + param_3 * 2);
  local_30 = *(undefined4 *)(iVar2 + param_3);
  local_20 = *(undefined4 *)(iVar1 + param_3);
  local_28 = *(undefined4 *)(iVar6 + param_3);
  local_38 = *(undefined4 *)(iVar4 + param_3);
  uStack_24 = *(undefined4 *)(iVar6 + param_3 * 2);
  uStack_34 = *(undefined4 *)(iVar4 + param_3 * 2);
  FUN_0018e0c8(&local_4c,&uStack_34,4);
  uVar5 = (local_4c | local_5c) - ((local_4c ^ local_5c) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar5 | *param_1) - ((uVar5 ^ *param_1) >> 1 & 0x7f7f7f7f);
  uVar5 = (local_58 | local_48) - ((local_48 ^ local_58) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (*(uint *)((int)param_1 + param_3) | uVar5) -
       ((*(uint *)((int)param_1 + param_3) ^ uVar5) >> 1 & 0x7f7f7f7f);
  uVar3 = (local_54 | local_44) - ((local_54 ^ local_44) >> 1 & 0x7f7f7f7f);
  uVar5 = *(uint *)((int)param_1 + param_3 * 2);
  *(uint *)((int)param_1 + param_3 * 2) = (uVar3 | uVar5) - ((uVar5 ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = (local_50 | local_40) - ((local_50 ^ local_40) >> 1 & 0x7f7f7f7f);
  uVar5 = *(uint *)((int)param_1 + param_3 * 3);
  *(uint *)((int)param_1 + param_3 * 3) = (uVar3 | uVar5) - ((uVar5 ^ uVar3) >> 1 & 0x7f7f7f7f);
  return;
}
