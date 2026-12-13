// 功能：功能未能确认；可见对 CsrUcs2ByteStrLen 的调用。
// 名称：FUN_0015ac74
// 地址：0x15ac74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015ac74(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(param_1 + 0xe0);
  sVar2 = CsrUcs2ByteStrLen(uVar4);
  sVar3 = 3;
  if (sVar2 != 0) {
    sVar3 = sVar2 + 5;
  }
  FUN_0015a980(param_1,0x15,uVar4,sVar3,param_2,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
