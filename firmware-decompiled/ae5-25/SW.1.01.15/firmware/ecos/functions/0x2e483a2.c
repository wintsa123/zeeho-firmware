// 功能：功能未能确认；调用 FUN_ram_02e5c528、FUN_ram_02e6869e。
// 名称：FUN_ram_02e483a2
// 地址：0x2e483a2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e483a2(int param_1,uint param_2)

{
  char *pcVar1;
  int iVar2;

  if (param_1 - 1U < 10) {
    iVar2 = FUN_ram_02e5c528();
    if (iVar2 != 0) {
      if (*(uint *)(iVar2 + 8) < param_2) {
        FUN_ram_02e6869e("[%s]%s:%s:%4d:e:",&DAT_ram_02e77010,"auddrv.c","AUDIF_Set_BarrierPtr",
                         0x6b8);
        FUN_ram_02e6869e("barr ptr(0x%x) exceeds buffer lenght(0x%x)\n",param_2,
                         *(undefined4 *)(iVar2 + 8));
        return;
      }
      FUN_ram_02e5c48c(param_1,param_2);
      return;
    }
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_Set_BarrierPtr");
    pcVar1 = "mediaType:%d pBsBufInfo NULL\n";
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_Set_BarrierPtr");
    pcVar1 = "AUDIF_ERR_BSBUF_ID:mediaType:%d\n";
  }
  FUN_ram_02e6869e(pcVar1,param_1);
  return;
}
