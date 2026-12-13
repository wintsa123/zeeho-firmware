// 功能：功能未能确认；调用 FUN_ram_02e5c5d8、FUN_ram_02e6869e。
// 名称：FUN_ram_02e48576
// 地址：0x2e48576
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e48576(int param_1)

{
  undefined4 uVar1;

  if (param_1 - 1U < 10) {
    uVar1 = FUN_ram_02e5c5d8();
    return uVar1;
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUDIF_Get_Bsbuf_Size");
  FUN_ram_02e6869e("AUDIF_ERR_BSBUF_ID:mediaType:%d\n",param_1);
  return 0;
}
