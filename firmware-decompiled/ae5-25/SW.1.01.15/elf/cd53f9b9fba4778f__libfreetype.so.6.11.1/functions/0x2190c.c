// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_MulDiv，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002190c
// 地址：0x2190c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002190c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(short *)(param_1 + 0x12a) == 0) {
    sVar1 = *(short *)(param_1 + 300);
  }
  else {
    iVar2 = FT_MulDiv(param_4,(int)*(short *)(param_1 + 0x12a),*(undefined4 *)(param_1 + 0x234));
    iVar3 = *(int *)(param_2 + 0x18);
    *(int *)(*(int *)(param_2 + 0x10) + param_3 * 8) =
         *(int *)(*(int *)(param_2 + 0x10) + param_3 * 8) + iVar2;
    *(byte *)(iVar3 + param_3) = *(byte *)(iVar3 + param_3) | 8;
    sVar1 = *(short *)(param_1 + 300);
  }
  if (sVar1 == 0) {
    return;
  }
  iVar2 = FT_MulDiv(param_4,(int)sVar1,*(undefined4 *)(param_1 + 0x234));
  iVar3 = *(int *)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x10) + param_3 * 8;
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + iVar2;
  *(byte *)(iVar3 + param_3) = *(byte *)(iVar3 + param_3) | 0x10;
  return;
}
