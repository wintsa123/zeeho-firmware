// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010a994
// 地址：0x10a994
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0010a994(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar2 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  if (param_1 != 0) {
    if (((*(char *)(param_1 + 0x1e6) == -0x7f) || (*(char *)(param_1 + 0x1e6) == -0x7b)) &&
       (iVar3 = (*(code *)&SUB_72734300)(), iVar3 != param_1)) {
      (*(code *)0x1210a4)(param_1 + 0x148,3);
      (*(code *)&SUB_6400746e)(param_1);
    }
    else {
      (*(code *)0x1210a4)(param_1 + 0x148,0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  return;
}
