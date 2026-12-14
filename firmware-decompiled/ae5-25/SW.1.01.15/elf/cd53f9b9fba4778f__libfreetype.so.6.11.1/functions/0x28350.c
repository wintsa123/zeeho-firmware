// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_RoundFix，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00028350
// 地址：0x28350
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00028350(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  int local_28;
  int iStack_24;
  int local_20;
  int local_1c;

  iVar5 = *(int *)(param_1 + 4);
  uVar1 = *(undefined4 *)(iVar5 + 0x1b8);
  uVar2 = *(undefined4 *)(iVar5 + 0x1bc);
  uVar3 = *(undefined4 *)(iVar5 + 0x1c0);
  piVar6 = *(int **)(*(int *)(iVar5 + 0x80) + 0x30);
  *(undefined4 *)(param_1 + 0x560) = *(undefined4 *)(iVar5 + 0x1b4);
  *(undefined4 *)(param_1 + 0x564) = uVar1;
  *(undefined4 *)(param_1 + 0x568) = uVar2;
  *(undefined4 *)(param_1 + 0x56c) = uVar3;
  uVar1 = *(undefined4 *)(iVar5 + 0x1c8);
  *(undefined4 *)(param_1 + 0x570) = *(undefined4 *)(iVar5 + 0x1c4);
  *(undefined4 *)(param_1 + 0x574) = uVar1;
  if (piVar6 == (int *)0x0) {
    pcVar4 = *(code **)(param_1 + 0x5cc);
    uVar1 = *(undefined4 *)(*(int *)(iVar5 + 0x1ac) + param_2 * 4);
    *param_3 = *(undefined4 *)(*(int *)(iVar5 + 0x1a8) + param_2 * 4);
    param_3[1] = uVar1;
    iVar5 = (*pcVar4)(param_1);
    return iVar5;
  }
  iVar5 = (**(code **)*piVar6)(piVar6[1],param_2,param_3);
  if (((iVar5 == 0) &&
      (iVar5 = (**(code **)(param_1 + 0x5cc))(param_1,*param_3,param_3[1]), iVar5 == 0)) &&
     (*(int *)(*piVar6 + 8) != 0)) {
    local_28 = FT_RoundFix(*(undefined4 *)(param_1 + 0x20));
    local_28 = local_28 >> 0x10;
    iStack_24 = iVar5;
    local_20 = FT_RoundFix(*(undefined4 *)(param_1 + 0x28));
    local_20 = local_20 >> 0x10;
    local_1c = FT_RoundFix(*(undefined4 *)(param_1 + 0x2c));
    local_1c = local_1c >> 0x10;
    iVar5 = (**(code **)(*piVar6 + 8))(piVar6[1],param_2,0,&local_28);
    *(int *)(param_1 + 0x28) = local_20 << 0x10;
    *(int *)(param_1 + 0x2c) = local_1c << 0x10;
    *(int *)(param_1 + 0x20) = local_28 << 0x10;
  }
  return iVar5;
}
