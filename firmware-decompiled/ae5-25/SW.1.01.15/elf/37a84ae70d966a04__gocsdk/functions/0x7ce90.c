// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4000、0x7fff、0x8000。
// 名称：FUN_0007ce90
// 地址：0x7ce90
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007ce90(int *param_1,int *param_2,short *param_3,undefined2 *param_4,undefined2 *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;

  uVar1 = param_1[8] * (int)param_3[8] +
          param_1[7] * (int)param_3[7] +
          param_1[6] * (int)param_3[6] +
          param_1[5] * (int)param_3[5] +
          param_1[4] * (int)param_3[4] +
          param_1[3] * (int)param_3[3] +
          param_1[2] * (int)param_3[2] +
          param_1[1] * (int)param_3[1] + *param_1 * (int)*param_3 + 0x4000 >> 0xf;
  uVar3 = uVar1;
  if (0x7fff < (int)uVar1) {
    uVar3 = 0x7fff;
  }
  if ((int)uVar1 < 0x8000) {
    if ((int)uVar3 < -0x8000) {
      uVar3 = 0x8000;
    }
    else {
      uVar3 = uVar3 & 0xffff;
    }
  }
  iVar2 = param_2[-8] * (int)param_3[8] +
          param_2[-7] * (int)param_3[7] +
          param_2[-6] * (int)param_3[6] +
          param_2[-5] * (int)param_3[5] +
          param_2[-4] * (int)param_3[4] +
          param_2[-3] * (int)param_3[3] +
          param_2[-2] * (int)param_3[2] +
          param_2[-1] * (int)param_3[1] + *param_2 * (int)*param_3 + 0x4000 >> 0xf;
  if (iVar2 < 0x8000) {
    if (iVar2 < -0x8000) {
      uVar4 = 0x8000;
    }
    else {
      uVar4 = (undefined2)iVar2;
    }
  }
  else {
    uVar4 = 0x7fff;
  }
  *param_4 = (short)uVar3;
  *param_5 = uVar4;
  return;
}
