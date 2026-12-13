// 功能：功能未能确认；可见对 CsrBtFopen、CsrBtFwrite 的调用。
// 名称：Nvs_Flush
// 地址：0x1018fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Nvs_Flush(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtFopen("dev_list.hid",&DAT_00300144);
  if (iVar2 != 0) {
    CsrBtFwrite(&DAT_0047a7c0,1,0x78,iVar2);
    CsrBtFclose(iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
