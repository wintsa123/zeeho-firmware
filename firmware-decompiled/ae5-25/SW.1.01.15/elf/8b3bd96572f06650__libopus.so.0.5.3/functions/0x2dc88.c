// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002872c、FUN_00029fa0、LZCOUNT、VectorShiftRight，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002dc88
// 地址：0x2dc88
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0002dc88(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  int aiStack_58 [2];
  int *local_50;
  int local_4c;
  int local_48;
  int *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  int local_2c [2];

  local_3c = (param_8 + param_6) * 4;
  iVar1 = param_7 >> 1;
  local_48 = (param_8 + param_6) * 2;
  iVar4 = -(local_3c + 7U & 0xfffffff8);
  _local_38 = CONCAT44(iStack_34,local_48);
  local_50 = param_2;
  local_4c = param_1;
  if (iVar1 < 1) {
    if (param_7 != 1) {
      return iVar1;
    }
  }
  else {
    iVar8 = (int)aiStack_58 + iVar4 + 8;
    local_44 = param_2 + iVar1 * 2;
    local_40 = iVar8 + param_8 * 2;
    local_48 = local_40 + local_48;
    do {
      piVar9 = param_2 + 2;
      *(undefined4 *)((int)aiStack_58 + iVar4 + 4) = param_9;
      *(int *)((int)aiStack_58 + iVar4) = param_8;
      FUN_0002872c(iVar8,param_3,param_4,local_38);
      FUN_00029fa0(param_1,local_2c,local_40,param_6);
      *param_2 = -local_2c[0];
      FUN_00029fa0(param_1 + 4,local_2c,local_48,param_6);
      param_1 = param_1 + 8;
      param_2[1] = -local_2c[0];
      param_3 = param_3 + local_3c;
      param_2 = piVar9;
      param_4 = param_4 + 0x20;
    } while (local_44 != piVar9);
  }
  iVar4 = 0;
  piVar5 = (int *)(local_4c + -4);
  local_50 = local_50 + -1;
  piVar9 = (int *)(param_5 + -4);
  do {
    piVar9 = piVar9 + 1;
    iVar4 = iVar4 + 1;
    uVar6 = LZCOUNT(*piVar9) - 1;
    piVar5 = piVar5 + 1;
    iVar1 = *piVar9 << (uVar6 & 0xff);
    uVar7 = (uint)((ulonglong)((longlong)iVar1 * (longlong)iVar1) >> 0x20);
    uVar3 = LZCOUNT(*piVar5) - 1;
    uVar2 = *piVar5 << (uVar3 & 0xff);
    uVar10 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x20);
    iStack_34 = (int)((ulonglong)uVar10 >> 0x20);
    *piVar5 = uVar2 * ((int)uVar7 >> 0x1f) + uVar7 * iStack_34 +
              (int)((ulonglong)uVar7 * (ulonglong)uVar2 >> 0x20);
    local_50 = local_50 + 1;
    *local_50 = uVar3 + uVar6 * 2 + -0x40 + *local_50;
  } while (iVar4 < param_7);
  return (int)((ulonglong)uVar7 * (ulonglong)uVar2);
}
