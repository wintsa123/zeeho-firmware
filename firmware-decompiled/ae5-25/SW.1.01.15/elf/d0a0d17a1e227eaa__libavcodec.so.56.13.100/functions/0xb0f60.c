// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00691da8、DAT_004112d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b0f60
// 地址：0xb0f60
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000b0f60(int param_1,int param_2,int param_3,int param_4,int *param_5,float *param_6)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  float fVar6;

  piVar2 = (int *)(param_4 + -4);
  fVar5 = *(float *)(&DAT_00691da8 + param_3 * 4);
  piVar4 = param_5 + 0x14;
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0) {
      uVar1 = *(uint *)(param_1 + 0x140);
      fVar6 = *(float *)(&DAT_004112d4 + param_2 * 4);
      iVar3 = *(int *)(param_1 + (uVar1 - 0x37 & 0x3f) * 4 + 0x40) +
              *(int *)(param_1 + (uVar1 - 0x18 & 0x3f) * 4 + 0x40);
      *(int *)(param_1 + (uVar1 & 0x3f) * 4 + 0x40) = iVar3;
      *(uint *)(param_1 + 0x140) = uVar1 + 1;
      if (-1 < iVar3) {
LAB_000b0f9e:
        fVar6 = -fVar6;
        goto LAB_000b0fa2;
      }
      *param_6 = fVar5 * fVar6;
    }
    else {
      fVar6 = *(float *)(&DAT_0041114c + (param_2 * 0xe + *piVar2) * 4);
      if (*param_5 != 0) goto LAB_000b0f9e;
LAB_000b0fa2:
      *param_6 = fVar5 * fVar6;
    }
    param_6 = param_6 + 1;
    param_5 = param_5 + 1;
    if (param_5 == piVar4) {
      return;
    }
  } while( true );
}
