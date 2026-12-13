// 功能：功能未能确认；可见对 CsrPmemAlloc、__android_log_print 的调用。
// 名称：L2CA_AllocQoS
// 地址：0x285058
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_AllocQoS(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(0x18);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_AllocQoS");
  }
  *puVar2 = 0;
  puVar2[1] = 1;
  iVar3 = __stack_chk_guard;
  *(undefined4 *)(puVar2 + 4) = 0;
  *(undefined4 *)(puVar2 + 8) = 0;
  *(undefined4 *)(puVar2 + 0xc) = 0;
  *(undefined4 *)(puVar2 + 0x10) = 0xffffffff;
  *(undefined4 *)(puVar2 + 0x14) = 0xffffffff;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
