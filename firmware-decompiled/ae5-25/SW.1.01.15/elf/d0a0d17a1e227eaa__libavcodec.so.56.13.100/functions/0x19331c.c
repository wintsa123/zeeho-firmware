// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173480、FUN_0018e0c8，读写参数对象字段。
// 名称：FUN_0019331c
// 地址：0x19331c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019331c(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;

  FUN_00173480(&local_64,param_2 + param_3,4,param_3);
  iVar1 = param_3 * -2 + 1;
  iVar4 = param_2 + iVar1;
  iVar2 = iVar4 + param_3 * 2;
  local_44 = *(undefined4 *)(param_2 + iVar1);
  iVar6 = iVar2 + param_3 * 2;
  iVar1 = iVar6 + param_3 * 2;
  local_38 = *(undefined4 *)(iVar2 + param_3);
  local_28 = *(undefined4 *)(iVar1 + param_3);
  local_24 = *(undefined4 *)(iVar1 + param_3 * 2);
  local_34 = *(undefined4 *)(iVar2 + param_3 * 2);
  local_30 = *(undefined4 *)(iVar6 + param_3);
  uStack_2c = *(undefined4 *)(iVar6 + param_3 * 2);
  local_40 = *(undefined4 *)(iVar4 + param_3);
  uStack_3c = *(undefined4 *)(iVar4 + param_3 * 2);
  FUN_0018e0c8(&local_54,&uStack_3c,4);
  uVar5 = (local_54 | local_64) - ((local_54 ^ local_64) >> 1 & 0x7f7f7f7f);
  uVar3 = (local_50 | local_60) - ((local_50 ^ local_60) >> 1 & 0x7f7f7f7f);
  *param_1 = (uVar5 | *param_1) - ((uVar5 ^ *param_1) >> 1 & 0x7f7f7f7f);
  uVar7 = (local_5c | local_4c) - ((local_5c ^ local_4c) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (*(uint *)((int)param_1 + param_3) | uVar3) -
       ((*(uint *)((int)param_1 + param_3) ^ uVar3) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_1 + param_3 * 2);
  uVar5 = (local_58 | local_48) - ((local_58 ^ local_48) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3 * 2) = (uVar3 | uVar7) - ((uVar3 ^ uVar7) >> 1 & 0x7f7f7f7f);
  uVar3 = *(uint *)((int)param_1 + param_3 * 3);
  *(uint *)((int)param_1 + param_3 * 3) = (uVar5 | uVar3) - ((uVar3 ^ uVar5) >> 1 & 0x7f7f7f7f);
  return;
}
