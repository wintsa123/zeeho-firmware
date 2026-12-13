// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmMapScoPcmRes_struct
// 地址：0x1af040
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmMapScoPcmRes_struct
               (undefined4 param_1,undefined1 param_2,int param_3,undefined1 param_4,
               undefined1 param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *(undefined1 *)(puVar3 + 4) = param_2;
  *(int *)(puVar3 + 6) = param_3;
  puVar3[5] = (ushort)(param_3 != 0);
  *(undefined1 *)(puVar3 + 8) = param_4;
  *(undefined1 *)((int)puVar3 + 0x11) = param_5;
  *puVar3 = 0x242;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
