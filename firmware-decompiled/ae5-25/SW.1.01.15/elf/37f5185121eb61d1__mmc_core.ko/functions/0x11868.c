// 功能：实现 mmc_power_save_host：设置、写入或发送数据；调用 disableIRQinterrupts、FUN_00010348、FUN_00011838，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_power_save_host
// 地址：0x11868
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_power_save_host(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  code *pcVar4;
  char in_NG;
  char cVar5;
  char in_ZR;
  char cVar6;
  char in_CY;
  char cVar7;
  char in_OV;
  char cVar8;
  byte in_Q;
  byte bVar9;
  uint in_cpsr;

  iVar2 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
  bVar9 = (in_cpsr >> 0x1b & 1) != 0;
  cVar8 = (in_cpsr >> 0x1c & 1) != 0;
  cVar7 = (in_cpsr >> 0x1d & 1) != 0;
  cVar6 = (in_cpsr >> 0x1e & 1) != 0;
  cVar5 = (int)in_cpsr < 0;
  if (*(int *)(param_1 + 0x22c) != 0) {
    cVar7 = (*(byte *)(param_1 + 0x1a8) & 8) != 0;
    iVar2 = (uint)*(byte *)(param_1 + 0x1a8) << 0x1d;
    cVar5 = iVar2 < 0;
    cVar6 = iVar2 == 0;
    if (!(bool)cVar5) {
      pcVar4 = *(code **)(*(int *)(param_1 + 0x22c) + 0x1c);
      uVar1 = 0;
      if (pcVar4 != (code *)0x0) {
        uVar1 = (*pcVar4)();
        iVar2 = extraout_r2;
      }
      disableIRQinterrupts();
      iVar3 = *(int *)(param_1 + 0x230) + -1;
      *(int *)(param_1 + 0x230) = iVar3;
      if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
        FUN_00010348(param_1,(uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar7 << 2 | cVar8 << 1 | bVar9)
                             << 0x1b,iVar2,*(int *)(param_1 + 0x22c),param_4);
      }
      if (*(char *)(param_1 + 0x1a0) == '\0') {
        return uVar1;
      }
      FUN_00011838(param_1);
      return uVar1;
    }
  }
  disableIRQinterrupts();
  iVar3 = *(int *)(param_1 + 0x230) + -1;
  *(int *)(param_1 + 0x230) = iVar3;
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x22c) != 0)) {
    FUN_00010348(param_1,(uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar7 << 2 | cVar8 << 1 | bVar9) <<
                         0x1b,iVar2,*(int *)(param_1 + 0x22c),param_4);
  }
  return 0xffffffea;
}
