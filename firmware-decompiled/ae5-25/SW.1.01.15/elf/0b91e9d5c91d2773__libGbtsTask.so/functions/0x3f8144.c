// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f8144
// 地址：0x3f8144
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f8144(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar4 = 0;
  iVar5 = param_2;
  if (DAT_01b4001f != 0) {
    do {
      if (((uint)*(byte *)(param_2 + 0x3d) & 1 << uVar4) != 0) {
        iVar3 = uVar4 * 0x28;
        if (((*(int *)(iVar3 + -0x34c80000) != 0) &&
            (bVar1 = *(byte *)(*(int *)(iVar3 + -0x34c80000) + 0x2b6),
            (int)((uint)bVar1 << 0x1e) < 0)) && ((bVar1 & 1) != 0)) {
          if (((iVar3 == 0x34c7fffc) || (*(int *)(iVar3 + -0x34c7fffc) == 0)) ||
             (*(int *)(iVar3 + -0x34c7fffc) == *(int *)(iVar3 + -0x34c7fff8))) {
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              isIRQinterruptsEnabled();
            }
            disableIRQinterrupts();
            *(undefined4 *)(iVar3 + -0x34c7fffc) = *(undefined4 *)(param_3 + 0x1c);
            *(undefined4 *)(iVar3 + -0x34c7fff8) = *(undefined4 *)(param_3 + 0x20);
            *(undefined4 *)(iVar3 + -0x34c7fff4) = param_1;
            *(undefined4 *)(iVar3 + -0x34c7fff0) = param_1;
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              enableIRQinterrupts((_DAT_02600001 & 1) == 1);
            }
            _DAT_01b40001 = _DAT_02600001 >> 1;
          }
          *(undefined4 *)(iVar3 + -0x34c7fff4) = *(undefined4 *)(param_3 + 0x24);
          *(short *)(iVar3 + -0x34c7ffe0) = *(short *)(iVar3 + -0x34c7ffe0) + 1;
          FUN_00427714(*(undefined4 *)(iVar3 + -0x34c80000),0x50,2,0xcb380000,param_1,iVar5);
        }
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < DAT_01b4001f);
  }
  return;
}
