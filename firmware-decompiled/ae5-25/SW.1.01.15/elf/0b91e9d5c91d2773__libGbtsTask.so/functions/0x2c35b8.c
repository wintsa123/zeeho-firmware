// 功能：功能未能确认；可见调用方 CsrBtHogdAppGattPrimHandler。
// 名称：FUN_002c35b8
// 地址：0x2c35b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002c35b8(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if (*(ushort *)*param_1 < 2) {
    uVar2 = 0;
    *param_2 = (char)*(ushort *)*param_1;
  }
  else {
    uVar2 = 0xfd;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
