// 功能：功能未能确认；可见对 CsrBtFopen、CsrBtFread 的调用。
// 名称：Nvs_Init
// 地址：0x10187c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Nvs_Init(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  memset(&DAT_0047a7c0,0,0x78);
  iVar2 = CsrBtFopen("dev_list.hid","rb");
  if (iVar2 == 0) {
    iVar2 = 0;
    do {
      (&DAT_0047a7c0)[iVar2] = 0;
      iVar2 = iVar2 + 0xc;
    } while (iVar2 != 0x78);
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    CsrBtFread(&DAT_0047a7c0,1,0x78,iVar2);
    if (iVar1 == __stack_chk_guard) {
      CsrBtFclose(iVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
