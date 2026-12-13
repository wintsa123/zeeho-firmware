// 功能：功能未能确认；串口的更新路径（uart_update_timeout），调用 __udivsi3。
// 名称：uart_update_timeout
// 地址：0xc0563f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void uart_update_timeout(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_2 & 0x30;
  if (uVar1 == 0x10) {
    iVar2 = 8;
  }
  else if (uVar1 == 0x20) {
    iVar2 = 9;
  }
  else if (uVar1 == 0) {
    iVar2 = 7;
  }
  else {
    iVar2 = 10;
  }
  if ((int)(param_2 << 0x19) < 0) {
    iVar2 = iVar2 + 1;
  }
  if ((int)(param_2 << 0x17) < 0) {
    iVar2 = iVar2 + 1;
  }
  iVar2 = __udivsi3(*(int *)(param_1 + 0x48) * iVar2 * 100,param_3,param_2 << 0x19,
                    *(int *)(param_1 + 0x48),param_4);
  *(int *)(param_1 + 0xa4) = iVar2 + 2;
  return;
}
