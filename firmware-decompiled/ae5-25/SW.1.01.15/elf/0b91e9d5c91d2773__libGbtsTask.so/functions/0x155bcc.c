// 功能：功能未能确认；可见对 CsrPmemAlloc、memcpy 的调用。
// 名称：csrBtMapcRegisterMnsRecord
// 地址：0x155bcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void csrBtMapcRegisterMnsRecord(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  void *__dest;

  iVar2 = __stack_chk_guard;
  __dest = (void *)CsrPmemAlloc(0x52);
  memcpy(__dest,&DAT_00311e14,0x52);
  iVar3 = __stack_chk_guard;
  *(undefined1 *)((int)__dest + 0x18) = *(undefined1 *)(param_1 + 0x74);
  *(char *)((int)__dest + 0x37) = (char)((ushort)*(undefined2 *)(param_1 + 0x76) >> 8);
  uVar1 = *(undefined2 *)(param_1 + 0x76);
  *(undefined1 *)((int)__dest + 0x3d) = 0;
  *(undefined1 *)((int)__dest + 0x3e) = 0x37;
  *(char *)((int)__dest + 0x38) = (char)uVar1;
  *(undefined1 *)((int)__dest + 0x3f) = 0xff;
  *(undefined1 *)((int)__dest + 0x40) = 0xff;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmSdsRegisterReqExtSend(CSR_BT_MAPC_IFACEQUEUE,__dest,0x52);
  return;
}
