// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Read，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002db78
// 地址：0x2db78
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0002db78(undefined4 param_1,byte *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  byte *pbVar4;
  byte *pbVar3;
  byte abStack_14 [4];

  iVar1 = FT_Stream_Read(param_1,abStack_14,*param_2);
  if (iVar1 != 0) {
    *param_3 = iVar1;
    return 0;
  }
  uVar2 = 0;
  if (*param_2 != 0) {
    uVar2 = 0;
    pbVar4 = abStack_14;
    do {
      pbVar3 = pbVar4 + 1;
      uVar2 = (uint)*pbVar4 | uVar2 << 8;
      pbVar4 = pbVar3;
    } while (pbVar3 != abStack_14 + *param_2);
  }
  *param_3 = 0;
  return uVar2;
}
