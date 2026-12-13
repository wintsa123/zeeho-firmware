// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：fasync_insert_entry
// 地址：0xc049d56c
// 组件：Linux
// 反编译器：Ghidra 12.2

int fasync_insert_entry(undefined4 param_1,int param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = *param_3;
  while( true ) {
    if (iVar1 == 0) {
      param_4[3] = param_2;
      *param_4 = 0x4601;
      param_4[1] = param_1;
      param_4[2] = *param_3;
      *param_3 = (int)param_4;
      *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x2000;
      return 0;
    }
    if (*(int *)(iVar1 + 0xc) == param_2) break;
    iVar1 = *(int *)(iVar1 + 8);
  }
  disableIRQinterrupts();
  *(undefined4 *)(iVar1 + 4) = param_1;
  enableIRQinterrupts();
  return iVar1;
}
