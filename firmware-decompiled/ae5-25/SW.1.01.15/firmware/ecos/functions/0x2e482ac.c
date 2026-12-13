// 功能：功能未能确认；调用 FUN_ram_02e5c528、FUN_ram_02e6869e。
// 名称：FUN_ram_02e482ac
// 地址：0x2e482ac
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e482ac(int param_1)

{
  int iVar1;

  if (param_1 - 1U < 10) {
    iVar1 = FUN_ram_02e5c528();
    if (iVar1 != 0) {
      return *(undefined4 *)(iVar1 + 0x10);
    }
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_Get_BarrierPtr");
    FUN_ram_02e6869e("AUDIF_Get_BarrierPtr::e:pBsBufInfo NULL\n");
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_Get_BarrierPtr");
    FUN_ram_02e6869e(":AUDIF_ERR_BSBUF_ID:%d\n",param_1);
  }
  return 0;
}
