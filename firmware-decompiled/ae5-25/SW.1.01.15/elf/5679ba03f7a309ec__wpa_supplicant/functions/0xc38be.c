// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c308c、FUN_00020e90、FUN_000c310e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c38be
// 地址：0xc38be
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c38be(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r2;
  int extraout_r2_00;
  char *pcVar4;
  char *extraout_r3;
  char *pcVar5;
  undefined8 uVar6;

  pcVar5 = param_1;
  while( true ) {
    if ((int)(param_1 + (param_2 - (int)pcVar5)) < 2) {
      return 0;
    }
    uVar3 = (uint)(byte)pcVar5[1];
    if ((int)(param_1 + (param_2 - (int)pcVar5)) <= (int)(uVar3 + 1)) break;
    pcVar4 = pcVar5 + 2;
    if ((*pcVar5 == -0x23) && (3 < uVar3)) {
      uVar6 = FUN_000c308c(pcVar4);
      uVar3 = extraout_r2;
      pcVar4 = extraout_r3;
      if ((int)uVar6 == param_3) {
        iVar2 = FUN_00020e90((int)((ulonglong)uVar6 >> 0x20));
        pcVar5 = param_1;
        if (iVar2 == 0) {
          return 0;
        }
        for (; (1 < (int)(param_1 + (param_2 - (int)pcVar5)) &&
               ((int)((byte)pcVar5[1] + 1) < (int)(param_1 + (param_2 - (int)pcVar5))));
            pcVar5 = pcVar5 + 2 + (byte)pcVar5[1]) {
          if ((*pcVar5 == -0x23) &&
             ((3 < (byte)pcVar5[1] && (iVar1 = FUN_000c308c(pcVar5 + 2), iVar1 == param_3)))) {
            FUN_000c310e(iVar2,pcVar5 + 6,extraout_r2_00 + -4);
          }
        }
        return iVar2;
      }
    }
    pcVar5 = pcVar4 + uVar3;
  }
  return 0;
}
