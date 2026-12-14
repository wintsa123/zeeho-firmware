// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000af6ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009f0e4
// 地址：0x9f0e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0009f0e4(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x3c);
  if (piVar3[0x15] <= *(int *)(param_1 + 0x7c) - piVar3[0x12]) {
    iVar1 = ((int *)*piVar3)[8];
    FUN_000af6ac(*(int *)*piVar3 + iVar1 * piVar3[0x15] + piVar3[0x14],iVar1,piVar3[0x13],
                 piVar3[0x12],param_2,param_3 & 0xf,(int)param_3 >> 4);
    iVar1 = *(int *)(param_1 + 0x78);
    iVar2 = piVar3[0x14];
    piVar3[0x14] = iVar2 + 8;
    if (iVar1 + -7 <= iVar2 + 8) {
      piVar3[0x14] = 0;
      piVar3[0x15] = piVar3[0x15] + piVar3[0x12];
      return;
    }
  }
  return;
}
