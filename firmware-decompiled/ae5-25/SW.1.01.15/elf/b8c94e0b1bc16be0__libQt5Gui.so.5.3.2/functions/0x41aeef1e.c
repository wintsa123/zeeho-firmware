// 功能：功能未能确认；可见对 QMutex::lock 的调用。
// 名称：FUN_41aeef1e
// 地址：0x41aeef1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41aeef1e(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *local_c;

  local_c = &DAT_41bfa99c;
  QMutex::lock();
  local_c = (undefined *)((uint)local_c | 1);
  piVar1 = (int *)FUN_41aeee10();
  iVar2 = *piVar1;
  piVar1 = (int *)(iVar2 + 0x10 + *(int *)(iVar2 + 0xc) * 4);
  do {
    if ((int *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4) == piVar1) {
      uVar3 = 0;
      goto LAB_41aeef5c;
    }
    piVar1 = piVar1 + -1;
  } while (*piVar1 != param_1);
  uVar3 = 1;
LAB_41aeef5c:
  FUN_41aeedfc(&local_c);
  return uVar3;
}
