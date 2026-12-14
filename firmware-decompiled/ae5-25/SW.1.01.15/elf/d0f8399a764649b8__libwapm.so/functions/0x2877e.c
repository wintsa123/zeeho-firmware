// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4000、0x8000、0x7ffe。
// 名称：FUN_0002877e
// 地址：0x2877e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002877e(int *param_1,int *param_2,short *param_3,undefined2 *param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1[8] * (int)param_3[8] +
          param_1[7] * (int)param_3[7] +
          param_1[6] * (int)param_3[6] +
          param_1[5] * (int)param_3[5] +
          param_1[4] * (int)param_3[4] +
          param_1[3] * (int)param_3[3] +
          param_1[2] * (int)param_3[2] +
          param_1[1] * (int)param_3[1] + (int)*param_3 * *param_1 + 0x4000 >> 0xf;
  iVar2 = param_2[-8] * (int)param_3[8] +
          param_2[-7] * (int)param_3[7] +
          param_2[-6] * (int)param_3[6] +
          param_2[-5] * (int)param_3[5] +
          param_2[-4] * (int)param_3[4] +
          param_2[-3] * (int)param_3[3] +
          param_2[-2] * (int)param_3[2] +
          param_2[-1] * (int)param_3[1] + (int)*param_3 * *param_2 + 0x4000 >> 0xf;
  if (iVar1 < -0x8000) {
    iVar1 = -0x8000;
  }
  if (iVar2 < -0x8000) {
    iVar2 = -0x8000;
  }
  if (0x7ffe < iVar1) {
    iVar1 = 0x7fff;
  }
  *param_4 = (short)iVar1;
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  *param_5 = (short)iVar2;
  return;
}
