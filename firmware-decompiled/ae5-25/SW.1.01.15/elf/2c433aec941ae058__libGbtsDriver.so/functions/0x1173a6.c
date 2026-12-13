// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_001173a6
// 地址：0x1173a6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_001173a6(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;

  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    isIRQinterruptsEnabled();
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  iVar2 = (uint)*(ushort *)(param_1 + 0x288) - param_2;
  if (iVar2 * 0x10000 < 0) {
    iVar2 = (param_2 - (uint)*(ushort *)(param_1 + 0x288)) * (uint)*(ushort *)(param_1 + 0x26c) * 4;
  }
  else {
    iVar2 = iVar2 * (uint)*(ushort *)(param_1 + 0x26c) * -4;
  }
  return iVar2 + *(int *)(param_1 + 0xf8) & 0xfffffff;
}
