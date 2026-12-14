// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000eadf0，操作全局量 DAT_0015fd40、LAB_000eae5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000eadf4
// 地址：0xeadf4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000eadf4(undefined4 *param_1,char *param_2,int param_3)

{
  uint extraout_r2;
  uint extraout_r2_00;
  undefined4 extraout_r3;
  int extraout_r3_00;
  int iVar1;
  undefined8 uVar2;

  if (((7 < param_3) && (*param_2 == '\0')) && ((int)(uint)*(ushort *)(param_2 + 2) <= param_3)) {
    *param_1 = param_2;
    param_1[10] = (uint)*(ushort *)(param_2 + 2);
    param_1[0xb] = 0;
    uVar2 = FUN_000eadf0(param_2 + 4);
    param_1[0xd] = 0;
    param_1[1] = extraout_r3;
    iVar1 = (int)((ulonglong)uVar2 >> 0x20) + 8;
    param_1[0xc] = (int)uVar2;
    param_1[3] = iVar1;
    param_1[4] = 0;
    param_1[2] = &DAT_0015fd40;
    param_1[5] = iVar1;
    param_1[9] = 1;
    if (-1 < (int)uVar2) {
LAB_000eae5c:
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[6] = param_1[3];
      return 0;
    }
    if (0xb < extraout_r2) {
      do {
        uVar2 = FUN_000eadf0(param_1[3]);
        param_1[3] = extraout_r3_00 + 4;
        if (-1 < (int)uVar2) goto LAB_000eae5c;
      } while (((extraout_r3_00 + 4) - (int)((ulonglong)uVar2 >> 0x20)) + 4U <= extraout_r2_00);
    }
  }
  return 0xffffffea;
}
