// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f8d5e
// 地址：0x3f8d5e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f8d5e(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = 0;
  if (DAT_b550001f != 0) {
    do {
      iVar3 = uVar5 * 0x28;
      if ((((*(int *)(&DAT_85dc0000 + iVar3) != 0) &&
           (bVar1 = *(byte *)(*(int *)(&DAT_85dc0000 + iVar3) + 0x2b6),
           (int)((uint)bVar1 << 0x1e) < 0)) && ((bVar1 & 1) != 0)) &&
         (((uint)DAT_01b4001e & 1 << uVar5) != 0)) {
        if (((iVar3 == 0x7a23fffc) || (*(int *)(iVar3 + -0x7a23fffc) == 0)) ||
           (*(int *)(iVar3 + -0x7a23fffc) == *(int *)(iVar3 + -0x7a23fff8))) {
          uVar4 = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            uVar4 = isIRQinterruptsEnabled();
          }
          _DAT_ad300001 = _DAT_ad300001 << 1 | uVar4;
          disableIRQinterrupts();
          *(undefined4 *)(iVar3 + -0x7a23fffc) = _DAT_ad30001d;
          *(undefined4 *)(iVar3 + -0x7a23fff8) = _DAT_ad300021;
          *(undefined4 *)(iVar3 + -0x7a23fff4) = param_1;
          *(undefined4 *)(iVar3 + -0x7a23fff0) = param_1;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            enableIRQinterrupts((_DAT_ad300001 & 1) == 1);
          }
          _DAT_01b40000 = _DAT_ad300001 >> 1;
        }
        *(undefined4 *)(iVar3 + -0x7a23fff4) = _DAT_ad300025;
        *(short *)(iVar3 + -0x7a23ffe0) = *(short *)(iVar3 + -0x7a23ffe0) + 1;
        FUN_00427714(*(undefined4 *)(&DAT_85dc0000 + iVar3),0x50,2);
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < DAT_b550001f);
  }
  return;
}
