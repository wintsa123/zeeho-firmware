// 功能：尝试执行主机复位：调用 host 的 eh_host_reset_handler 并等待完成。
// 名称：scsi_try_host_reset
// 地址：0xc0596f54
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_try_host_reset(int *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;

  piVar4 = *(int **)*param_1;
  iVar5 = piVar4[0x13];
  pcVar3 = *(code **)(iVar5 + 0x2c);
  if (pcVar3 == (code *)0x0) {
    return 0x2003;
  }
  iVar1 = (*pcVar3)();
  if (iVar1 != 0x2002) {
    return iVar1;
  }
  if (-1 < (int)((uint)*(byte *)(iVar5 + 0x8c) << 0x19)) {
    msleep(10000);
  }
  disableIRQinterrupts();
  iVar5 = *(int *)(*param_1 + 0x48);
  for (piVar2 = (int *)*piVar4; piVar4 != piVar2; piVar2 = (int *)*piVar2) {
    if (iVar5 == piVar2[0x10]) {
      *(byte *)((int)piVar2 + 0xa1) = *(byte *)((int)piVar2 + 0xa1) & 0x9f | 0x60;
    }
  }
  return 0x2002;
}
