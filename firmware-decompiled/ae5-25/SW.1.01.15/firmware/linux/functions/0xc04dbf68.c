// 功能：功能未能确认；检查条件 param_4 == 0。
// 名称：fat_encode_fh_nostale
// 地址：0xc04dbf68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_encode_fh_nostale(int param_1,undefined4 *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_4 == 0) {
    if ((int)*param_3 < 3) {
      *param_3 = 3;
      return 0xff;
    }
  }
  else if (*param_3 < 5) {
    *param_3 = 5;
    return 0xff;
  }
  uVar3 = *(undefined4 *)(param_1 + -0x28);
  uVar2 = *(undefined4 *)(param_1 + -0x24);
  *param_3 = 3;
  uVar1 = *(undefined4 *)(param_1 + 0x114);
  param_2[1] = uVar3;
  *(short *)(param_2 + 2) = (short)uVar2;
  *param_2 = uVar1;
  uVar1 = 0x71;
  if (param_4 != 0) {
    uVar1 = *(undefined4 *)(param_4 + -0x28);
    *(short *)((int)param_2 + 10) = (short)*(undefined4 *)(param_4 + -0x24);
    param_2[3] = uVar1;
    uVar1 = 0x72;
    param_2[4] = *(undefined4 *)(param_4 + 0x114);
    *param_3 = 5;
  }
  return uVar1;
}
