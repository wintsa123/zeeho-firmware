// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrMblkMallocCreate 的调用。
// 名称：SIG_SignalCreate
// 地址：0x26ddb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreate(undefined2 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                     undefined2 param_6)

{
  undefined2 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined1 extraout_r3;
  undefined1 uVar4;
  void *local_34;
  undefined2 *local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  pvVar2 = (void *)CsrPmemAlloc();
  pvVar2 = memset(pvVar2,0,0x14);
  iVar3 = CsrMblkMallocCreate(&local_34,param_2 + 4U & 0xffff);
  *(int *)((int)pvVar2 + 8) = iVar3;
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,5,"BLUESTACK_PANIC");
  }
  memset(local_34,0,param_2 + 4U);
  uVar4 = extraout_r3;
  if (param_3 != 1) {
    uVar4 = 1;
  }
  *(char *)((int)pvVar2 + 4) = (char)param_3;
  if (param_3 != 1) {
    *(undefined1 *)((int)pvVar2 + 6) = uVar4;
    *(undefined1 *)((int)pvVar2 + 7) = uVar4;
  }
  *(undefined2 *)((int)pvVar2 + 0x12) = 0xffff;
  *(char *)((int)pvVar2 + 5) = (char)param_4;
  *(undefined2 *)((int)pvVar2 + 0x10) = param_1;
  write_uints(&local_34,0x4122,param_3,param_4,param_2);
  puVar1 = &param_6;
  local_30 = &param_6;
  for (; param_5 != 0; param_5 = param_5 + -1) {
    local_30 = puVar1 + 2;
    write_uint16(&local_34,*puVar1);
    puVar1 = puVar1 + 2;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
