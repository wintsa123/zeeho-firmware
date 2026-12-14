// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00175090，读写参数对象字段。
// 名称：FUN_00176784
// 地址：0x176784
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00176784(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;

  FUN_00175090(&local_48,param_2,8,param_3);
  uVar3 = *(uint *)(param_2 + 6);
  uVar2 = *(uint *)(param_2 + 2) | local_48;
  iVar6 = param_2 + param_3 * 2;
  uVar1 = (local_48 ^ *(uint *)(param_2 + 2)) >> 1 & 0x7fff7fff;
  *param_1 = uVar2 - uVar1;
  param_1[1] = ((uVar3 | uStack_44) - ((uStack_44 ^ uVar3) >> 1 & 0x7fff7fff)) -
               (uint)(uVar2 < uVar1);
  uVar1 = *(uint *)(param_2 + param_3 + 2);
  piVar7 = (int *)(param_3 * 2 + (int)param_1);
  iVar4 = param_2 + param_3 * 3;
  piVar5 = (int *)((int)param_1 + param_3 * 3);
  uVar2 = uVar1 | local_40;
  uVar3 = *(uint *)(param_2 + param_3 + 6);
  uVar1 = (uVar1 ^ local_40) >> 1 & 0x7fff7fff;
  *(int *)((int)param_1 + param_3) = uVar2 - uVar1;
  ((int *)((int)param_1 + param_3))[1] =
       ((uVar3 | uStack_3c) - ((uVar3 ^ uStack_3c) >> 1 & 0x7fff7fff)) - (uint)(uVar2 < uVar1);
  uVar1 = *(uint *)(iVar6 + 2);
  uVar2 = uVar1 | local_38;
  uVar3 = *(uint *)(iVar6 + 6);
  uVar1 = (uVar1 ^ local_38) >> 1 & 0x7fff7fff;
  *piVar7 = uVar2 - uVar1;
  piVar7[1] = ((uVar3 | uStack_34) - ((uVar3 ^ uStack_34) >> 1 & 0x7fff7fff)) -
              (uint)(uVar2 < uVar1);
  uVar1 = *(uint *)(iVar4 + 2);
  uVar2 = *(uint *)(iVar4 + 6);
  uVar3 = local_30 | uVar1;
  uVar1 = (local_30 ^ uVar1) >> 1 & 0x7fff7fff;
  *piVar5 = uVar3 - uVar1;
  piVar5[1] = ((uStack_2c | uVar2) - ((uStack_2c ^ uVar2) >> 1 & 0x7fff7fff)) -
              (uint)(uVar3 < uVar1);
  return;
}
