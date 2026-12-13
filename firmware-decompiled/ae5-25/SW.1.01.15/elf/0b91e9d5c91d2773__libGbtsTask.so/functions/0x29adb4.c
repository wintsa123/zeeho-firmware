// 功能：功能未能确认；函数体调用了 FUN_0029a61c。
// 名称：CsrSchedMessageBroadcast
// 地址：0x29adb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedMessageBroadcast(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  if (param_2 != (code *)0x0) {
    uVar5 = 0;
    do {
      iVar4 = DAT_00485c24 + uVar5 * 0x240;
      if (((*(char *)(iVar4 + 0x238) != '\0') && (*(char *)(DAT_00485c24 + uVar5 * 0x240) != '\0'))
         && (*(short *)(iVar4 + 0x236) != 0)) {
        uVar3 = 0;
        do {
          if (*(int *)(uVar3 * 0x1c + *(int *)(iVar4 + 0x10) + 8) != 0) {
            uVar2 = (*param_2)(param_3);
            FUN_0029a61c(uVar3 | (uVar5 & 0x1f) << 0xb,param_1,uVar2);
          }
          uVar3 = uVar3 + 1 & 0xffff;
        } while (uVar3 < *(ushort *)(iVar4 + 0x236));
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 0xf);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
