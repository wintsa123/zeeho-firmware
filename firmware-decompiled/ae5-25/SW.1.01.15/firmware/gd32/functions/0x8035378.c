// 功能：检查传感器状态，向两个输出缓冲区提供加速度和角速度采样。
// 名称：FUN_08035378
// 地址：0x8035378
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_08035378(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  byte local_19;

  local_19 = 0;
  iVar1 = 3;
  do {
    FUN_080348f0(0x2e,&local_19,1);
    if ((local_19 & 3) != 0) {
      FUN_08035118(param_1,param_2);
      _DAT_200077f4 = *param_1;
      _DAT_200077f8 = param_1[1];
      _DAT_200077fc = param_1[2];
      _DAT_20007800 = *param_2;
      _DAT_20007804 = param_2[1];
      _DAT_20007808 = param_2[2];
      return 1;
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = _DAT_200077f4;
  param_1[1] = _DAT_200077f8;
  param_1[2] = _DAT_200077fc;
  *param_2 = _DAT_20007800;
  param_2[1] = _DAT_20007804;
  param_2[2] = _DAT_20007808;
  return local_19 & 3;
}
