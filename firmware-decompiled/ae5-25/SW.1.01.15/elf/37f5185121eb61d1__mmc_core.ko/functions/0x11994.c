// 功能：实现 mmc_power_up：处理相关业务逻辑；调用 LZCOUNT、mmc_set_initial_state、msleep，根据条件分支处理，读写参数对象字段。
// 名称：mmc_power_up
// 地址：0x11994
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_power_up(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  if (*(char *)(param_1 + 0x1a0) != '\x02') {
    *(undefined1 *)(param_1 + 0x1a0) = 1;
    *(short *)(param_1 + 0x19c) = 0x1f - (short)LZCOUNT(param_2);
    iVar4 = param_1 + 0x198;
    mmc_set_initial_state();
    uVar1 = *(undefined1 *)(param_1 + 0x1a3);
    *(undefined1 *)(param_1 + 0x1a3) = 0;
    pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x20);
    if ((pcVar3 != (code *)0x0) && (iVar2 = (*pcVar3)(param_1,iVar4,0,pcVar3,param_4), iVar2 != 0))
    {
      *(undefined1 *)(param_1 + 0x1a3) = 1;
      pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x20);
      if ((pcVar3 != (code *)0x0) && (iVar2 = (*pcVar3)(param_1,iVar4), iVar2 != 0)) {
        *(undefined1 *)(param_1 + 0x1a3) = 2;
        pcVar3 = *(code **)(*(int *)(param_1 + 0x144) + 0x20);
        if ((pcVar3 != (code *)0x0) && (iVar2 = (*pcVar3)(param_1,iVar4), iVar2 != 0)) {
          *(undefined1 *)(param_1 + 0x1a3) = uVar1;
        }
      }
    }
    msleep(10);
    *(undefined1 *)(param_1 + 0x1a0) = 2;
    *(undefined4 *)(param_1 + 0x198) = *(undefined4 *)(param_1 + 0x154);
    (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,iVar4);
    msleep(10);
  }
  return;
}
