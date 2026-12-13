// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00419492
// 地址：0x419492
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00419492(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;

  thunk_EXT_FUN_b403100a(0x84080005,param_1,param_3,param_4,param_4);
  thunk_EXT_FUN_b403100a(0x84080005,param_2);
  DAT_84080011 = (undefined1)param_3;
  uVar2 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = isIRQinterruptsEnabled();
  }
  _DAT_01b40005 = _DAT_01b40005 << 1 | uVar2;
  disableIRQinterrupts();
  uVar2 = 0;
  if (DAT_0bf40000 != 0) {
    do {
      iVar3 = *(int *)(&DAT_0bf40000 + uVar2 * 4);
      if (iVar3 != 0) {
        puVar5 = (uint *)(iVar3 + 0x300);
        *puVar5 = *puVar5 & 0xf3ffffff;
        if (((*(byte *)(iVar3 + 0x1f2) < 0x17) &&
            (iVar4 = (uint)*(byte *)(iVar3 + 0x1f2) * 8, *(int *)(iVar4 + 0xc480000) != 0)) &&
           (*(char *)(iVar4 + 0xc480004) == '\x01')) {
          iVar3 = iVar3 + 0x180;
          iVar4 = thunk_EXT_FUN_b403100a(0x84080005,iVar3,6);
          if (iVar4 == 0) {
            *puVar5 = *puVar5 | 0x4000000;
          }
          iVar3 = thunk_EXT_FUN_b403100a(&DAT_01b40005,iVar3,6);
          if (iVar3 == 0) {
            *puVar5 = *puVar5 | 0x8000000;
          }
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_0bf40000);
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((_DAT_01b40005 & 1) == 1);
  }
  _DAT_01b40005 = _DAT_01b40005 >> 1;
  return;
}
