// 功能：功能未能确认；检查条件 param_1 != 9。
// 名称：FUN_ram_02e485b8
// 地址：0x2e485b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e485b8(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 - 1U < 10) {
    if (param_1 != 9) {
      FUN_ram_02e5c9a4();
    }
    FUN_ram_02e5c3f0(param_1,0);
    FUN_ram_02e5c48c(param_1,0);
    uVar2 = FUN_ram_02e5c5d8(param_1);
    iVar3 = FUN_ram_02e5c5c8(param_1);
    if (iVar3 == 0) {
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_Clean_Audio_Buf");
      FUN_ram_02e6869e("Get bs buf start failed\n");
      return 0;
    }
    FUN_ram_02d10b6c(iVar3,0,uVar2);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUDIF_Clean_Audio_Buf");
    pcVar1 = "mediaType:%d\n";
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_Clean_Audio_Buf");
    pcVar1 = "AUDIF_ERR_BSBUF_ID:mediaType:%d\n";
  }
  FUN_ram_02e6869e(pcVar1,param_1);
  return 0;
}
