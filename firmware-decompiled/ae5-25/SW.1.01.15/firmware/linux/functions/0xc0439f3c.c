// 功能：移除 wait_queue。
// 名称：remove_wait_queue
// 地址：0xc0439f3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int remove_wait_queue(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  piVar2 = *(int **)(param_2 + 0x10);
  iVar1 = *(int *)(param_2 + 0xc);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_2 + 0xc) = 0x100;
  *(undefined4 *)(param_2 + 0x10) = 0x200;
  return (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
}
