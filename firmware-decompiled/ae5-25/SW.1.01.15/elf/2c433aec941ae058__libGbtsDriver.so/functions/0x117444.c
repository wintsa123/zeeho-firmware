// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117444
// 地址：0x117444
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_00117444(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  if (((param_2 == 0) || (param_1 == (int *)0x0)) || (*param_1 == 0)) {
    DWORD_ARRAY_00010120[0x25] = 0x199;
    return 0xff;
  }
  iVar2 = (*(code *)0x72657669)(param_1);
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  DWORD_ARRAY_00010120[0x25] = uVar3 | 0x332;
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  disableIRQinterrupts();
  if (iVar2 < (int)(*(byte *)((int)param_1 + 5) - 1)) {
    thunk_EXT_FUN_100b8490
              (*param_1 + iVar2 * 8,*param_1 + iVar2 * 8 + 8,
               ((uint)*(byte *)((int)param_1 + 5) - iVar2) * 8 + -8);
  }
  if (iVar2 != 0xff) {
    *(char *)((int)param_1 + 5) = *(char *)((int)param_1 + 5) + -1;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts(1);
  }
                    /* WARNING: Read-only address (ram,0x000101b4) is written */
  DWORD_ARRAY_00010120[0x25] = 0xcc;
  return iVar2;
}
