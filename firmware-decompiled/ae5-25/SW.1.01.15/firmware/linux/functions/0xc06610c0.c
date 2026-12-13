// 功能：功能未能确认；可见对 tcp_try_keep_open、disableIRQinterrupts 的调用。
// 名称：tcp_process_tlp_ack
// 地址：0xc06610c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_process_tlp_ack(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;

  if (-1 < param_2 - *(int *)(param_1 + 0x408)) {
    if ((param_3 & 0x800) == 0) {
      if (*(int *)(param_1 + 0x408) - param_2 < 0) {
        *(undefined4 *)(param_1 + 0x484) = *(undefined4 *)(param_1 + 0x470);
        *(undefined4 *)(param_1 + 0x408) = 0;
        *(undefined4 *)(param_1 + 0x474) = 0;
        *(undefined4 *)(param_1 + 0x488) = 0;
        *(undefined4 *)(param_1 + 0x48c) = 0;
        *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(param_1 + 900);
        uVar1 = (**(code **)(*(int *)(param_1 + 0x2c8) + 0x18))();
        if ((int)((uint)*(byte *)(param_1 + 0x44a) << 0x1f) < 0) {
          *(byte *)(param_1 + 0x44a) = *(byte *)(param_1 + 0x44a) | 2;
        }
        iVar3 = *(int *)(param_1 + 0x2c8);
        *(undefined4 *)(param_1 + 0x46c) = uVar1;
        pcVar2 = *(code **)(iVar3 + 0x20);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(param_1,2,pcVar2,iVar3,param_4);
          iVar3 = *(int *)(param_1 + 0x2c8);
        }
        *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0 | 2;
        if (*(int *)(iVar3 + 0x3c) == 0) {
          if ((*(uint *)(param_1 + 0x46c) < 0x7fffffff) &&
             (((*(byte *)(param_1 + 0x2d4) & 0x3f) == 2 || (*(int *)(param_1 + 0x544) != 0)))) {
            *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x46c);
            *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
          }
          if (*(code **)(iVar3 + 0x24) != (code *)0x0) {
            (**(code **)(iVar3 + 0x24))(param_1,2);
          }
        }
        tcp_try_keep_open(param_1);
        disableIRQinterrupts();
        iRam000000c8 = iRam000000c8 + 1;
        return;
      }
      if ((param_3 & 0x437) != 0) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x408) = 0;
  }
  return;
}
