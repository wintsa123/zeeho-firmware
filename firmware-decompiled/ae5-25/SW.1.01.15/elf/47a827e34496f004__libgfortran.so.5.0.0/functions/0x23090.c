// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：_gfortran_convert_char1_to_char4
// 地址：0x23090
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_convert_char1_to_char4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;

  iVar1 = FUN_000229a8(param_2 + 1,4);
  *param_1 = iVar1;
  if (param_2 != 0) {
    pbVar2 = (byte *)(param_3 + -1);
    puVar3 = (uint *)(iVar1 + -4);
    pbVar4 = pbVar2 + param_2;
    do {
      pbVar2 = pbVar2 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = (uint)*pbVar2;
    } while (pbVar2 != pbVar4);
  }
  *(undefined4 *)(iVar1 + param_2 * 4) = 0;
  return;
}
