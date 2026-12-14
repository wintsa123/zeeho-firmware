// 功能：实现 mmc_power_restore_host：处理相关业务逻辑；调用 disableIRQinterrupts、mmc_power_up、FUN_00010348，根据条件分支处理，读写参数对象字段。
// 名称：mmc_power_restore_host
// 地址：0x11a2c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4
mmc_power_restore_host(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  char in_NG;
  bool bVar4;
  char in_ZR;
  bool bVar5;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  disableIRQinterrupts();
  *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
  uVar1 = in_cpsr >> 0x1d & 1;
  bVar5 = (in_cpsr >> 0x1e & 1) != 0;
  bVar4 = (int)in_cpsr < 0;
  if (*(int *)(param_1 + 0x22c) != 0) {
    uVar1 = *(byte *)(param_1 + 0x1a8) & 8;
    iVar3 = (uint)*(byte *)(param_1 + 0x1a8) << 0x1d;
    bVar4 = iVar3 < 0;
    bVar5 = iVar3 == 0;
    if (!bVar4) {
      mmc_power_up(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
      uVar2 = (**(code **)(*(int *)(param_1 + 0x22c) + 0x20))(param_1);
      disableIRQinterrupts();
      iVar3 = *(int *)(param_1 + 0x230) + -1;
      *(int *)(param_1 + 0x230) = iVar3;
      if (iVar3 != 0) {
        return uVar2;
      }
      if (*(int *)(param_1 + 0x22c) == 0) {
        return uVar2;
      }
      FUN_00010348(param_1);
      return extraout_r1;
    }
  }
  disableIRQinterrupts();
  iVar3 = *(int *)(param_1 + 0x230) + -1;
  *(int *)(param_1 + 0x230) = iVar3;
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
    FUN_00010348(param_1,(uint)(byte)(bVar4 << 4 | bVar5 << 3 | (uVar1 != 0) << 2 |
                                      ((in_cpsr >> 0x1c & 1) != 0) << 1 | (in_cpsr >> 0x1b & 1) != 0
                                     ) << 0x1b,
                 (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                 *(int *)(param_1 + 0x22c),param_4);
  }
  return 0xffffffea;
}
