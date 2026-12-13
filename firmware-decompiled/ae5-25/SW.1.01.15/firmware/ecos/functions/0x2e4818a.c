// 功能：功能未能确认；调用 FUN_ram_02e5c528、FUN_ram_02e6869e。
// 名称：FUN_ram_02e4818a
// 地址：0x2e4818a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4818a(int param_1)

{
  char *pcVar1;
  int iVar2;

  if (param_1 - 1U < 10) {
    iVar2 = FUN_ram_02e5c528();
    if (iVar2 != 0) {
      return *(undefined4 *)(iVar2 + 0xc);
    }
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_Get_DumpPtr");
    pcVar1 = "mediaType:%d pBsBufInfo NULL\n";
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_Get_DumpPtr");
    pcVar1 = "AUDIF_ERR_BSBUF_ID:mediaType:%d\n";
  }
  FUN_ram_02e6869e(pcVar1,param_1);
  return 0;
}
