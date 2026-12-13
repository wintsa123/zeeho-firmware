// 功能：功能未能确认；可见对 FT_Stream_Read 的调用。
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
