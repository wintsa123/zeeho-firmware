// 功能：功能未能确认；可见对 get_gatt_by_connId、__android_log_print 的调用。
// 名称：gattGetDbCount
// 地址：0x2cac20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattGetDbCount(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = get_gatt_by_connId();
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    iVar2 = 0;
  }
  else {
    piVar3 = (int *)CsrCmnListElementGetFirst(*(int *)(gattDataInst + iVar2 * 4) + 0x44);
    if (piVar3 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      do {
        for (piVar4 = (int *)CsrCmnListElementGetFirst(piVar3 + 8); iVar2 = iVar2 + 1,
            piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)0x0);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
