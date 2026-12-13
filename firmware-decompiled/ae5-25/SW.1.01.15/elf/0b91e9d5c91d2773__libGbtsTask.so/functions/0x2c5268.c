// 功能：功能未能确认；可见对 tbdaddr_eq 的调用。
// 名称：le_browser_get_connection_by_addr
// 地址：0x2c5268
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_browser_get_connection_by_addr(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (0 < leBrowserAppInstCount) {
    uVar3 = 0;
    do {
      if ((*(char *)((&leBrowserAppInstData)[uVar3] + 0xe) != '\0') &&
         (iVar2 = tbdaddr_eq(param_1,(&leBrowserAppInstData)[uVar3] + 0x1c), iVar2 != 0))
      goto LAB_002c52ba;
      uVar3 = uVar3 + 1 & 0xff;
    } while ((int)uVar3 < leBrowserAppInstCount);
  }
  uVar3 = 0xff;
LAB_002c52ba:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
