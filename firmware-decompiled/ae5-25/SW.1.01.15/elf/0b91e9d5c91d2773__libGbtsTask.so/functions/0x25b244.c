// 功能：功能未能确认；可见分配内存的操作。
// 名称：FUN_0025b244
// 地址：0x25b244
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025b244(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar4 = &DAT_0047f344 + param_1;
  puVar3 = (undefined4 *)(&DAT_0047f344)[param_1];
  if ((undefined4 *)(&DAT_0047f344)[param_1] != (undefined4 *)0x0) {
    while ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar3;
    }
    puVar4 = puVar3;
  }
  puVar3 = (undefined4 *)CsrPmemAlloc(8);
  *puVar4 = puVar3;
  iVar2 = __stack_chk_guard;
  *puVar3 = 0;
  puVar3[1] = param_2;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
