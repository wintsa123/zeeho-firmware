// 功能：功能未能确认；可见分配内存的操作。
// 名称：sdp_control_conftab
// 地址：0x256f74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_control_conftab(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(10);
  iVar2 = __stack_chk_guard;
  puVar3[4] = param_1;
  *puVar3 = 0x8000;
  puVar3[1] = 0x21;
  puVar3[2] = 0xffff;
  puVar3[3] = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
