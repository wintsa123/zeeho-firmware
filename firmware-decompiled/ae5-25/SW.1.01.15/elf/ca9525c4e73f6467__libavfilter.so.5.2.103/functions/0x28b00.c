// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000288a0、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00028b00
// 地址：0x28b00
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00028b00(int *param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 uint param_7,int param_8,undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;

  if ((0 < param_3) && (0 < param_4)) {
    piVar5 = param_2 + -1;
    iVar4 = 0;
    do {
      uVar3 = iVar4 * param_5;
      uVar6 = FUN_000288a0(param_10,param_2,param_7 + uVar3,
                           param_8 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(param_7,uVar3),param_9);
      piVar1 = piVar5;
      piVar2 = param_1;
      do {
        piVar1 = piVar1 + 1;
        param_2 = piVar2 + 1;
        *(float *)(*piVar2 + iVar4 * 4) =
             (float)((double)*(float *)(*piVar1 + iVar4 * 4) * (double)CONCAT44(extraout_s1,uVar6));
        piVar2 = param_2;
      } while (param_2 != param_1 + param_4);
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_3);
  }
  return;
}
