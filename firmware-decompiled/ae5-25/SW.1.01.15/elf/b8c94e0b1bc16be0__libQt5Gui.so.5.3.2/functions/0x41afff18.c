// 功能：功能未能确认；可见对 DataMemoryBarrier、qAddPostRoutine 的调用。
// 名称：FUN_41afff18
// 地址：0x41afff18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41afff18(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_41bfab48 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    DataMemoryBarrier(0x1b);
    uVar3 = DAT_41bfab4c & 1;
    if (((DAT_41bfab4c & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_41bfab4c), iVar2 != 0)) {
      DAT_41bfab3c = &QHashData::shared_null;
      DAT_41bfab40 = 100;
      DAT_41bfab34 = uVar3;
      DAT_41bfab38 = uVar3;
      DAT_41bfab44 = uVar3;
      qAddPostRoutine(FUN_41b00814 + 1);
      DAT_41bfab48 = -1;
      __cxa_guard_release(&DAT_41bfab4c);
      __aeabi_atexit(&DAT_41bfab34,0x41b00823,&DAT_41bf7cf4);
      puVar1 = &DAT_41bfab34;
    }
    else {
      puVar1 = &DAT_41bfab34;
    }
  }
  return puVar1;
}
