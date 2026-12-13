// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmPortnegRes_struct
// 地址：0x1af308
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPortnegRes_struct(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  *(undefined4 *)(puVar3 + 2) = param_1;
  *puVar3 = 0x20c;
  iVar2 = __stack_chk_guard;
  uVar4 = param_2[1];
  *(undefined4 *)(puVar3 + 4) = *param_2;
  *(undefined4 *)(puVar3 + 6) = uVar4;
  puVar3[8] = *(undefined2 *)(param_2 + 2);
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar3);
  }
  return;
}
