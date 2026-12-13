// 功能：功能未能确认；检查 *puVar3 与掩码 0x100 按位与的结果是否为零。
// 名称：_IO_wmarker_delta
// 地址：0x41dbb86c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_wmarker_delta(int param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;

  puVar3 = *(uint **)(param_1 + 4);
  if (puVar3 == (uint *)0x0) {
    return -1;
  }
  piVar1 = (int *)puVar3[0x17];
  if ((*puVar3 & 0x100) == 0) {
    iVar2 = piVar1[2];
  }
  else {
    iVar2 = piVar1[1];
  }
  return *(int *)(param_1 + 8) - (*piVar1 - iVar2 >> 2);
}
