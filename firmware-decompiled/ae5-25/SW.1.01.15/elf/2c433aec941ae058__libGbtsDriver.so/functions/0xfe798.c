// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000fe798
// 地址：0xfe798
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000fe798(uint param_1,int param_2,undefined1 *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 extraout_r3;
  uint uVar5;

  if (param_2 == 0) {
    DWORD_ARRAY_0001053c[0x92] = 0x26;
    return 0xc;
  }
  uVar5 = param_1;
  puVar3 = param_3;
  thunk_EXT_FUN_1001b0ea();
  pbVar1 = &DAT_f8dfe01e;
  while ((*pbVar1 != param_1 || (pbVar1[1] != *(byte *)(param_2 + 0x1f2)))) {
    pbVar1 = *(byte **)(pbVar1 + -4);
    if (pbVar1 == (byte *)0x0) {
      iVar4 = param_2;
      thunk_EXT_FUN_1001b182();
      if (param_3 == (undefined1 *)0x0) {
        puVar3 = (undefined1 *)FUN_00037f10(0x1d81c,1,0x37f10,extraout_r3,uVar5,iVar4,puVar3);
        if (puVar3 == (undefined1 *)0x0) {
          return 7;
        }
      }
      else {
        puVar3 = param_3;
      }
      *puVar3 = (char)param_1;
      puVar3[1] = *(undefined1 *)(param_2 + 0x1f2);
      iVar2 = FUN_00020000(iVar4);
      if ((iVar2 == 0) &&
         (iVar4 = (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(iVar4), iVar4 == 0)) {
        (*(code *)0x1b82)(0,0x8000);
      }
      if ((((((param_1 == 0x73) || (param_1 == 0x7a)) || (param_1 == 0x7d)) ||
           ((param_1 == 0x80 || (param_1 == 0x81)))) ||
          ((param_1 == 0x87 || ((param_1 == 0x88 || (param_1 == 0x89)))))) || (param_1 == 0x8b)) {
        (*(code *)0x1e8)(puVar3,0x1d828);
      }
      else {
        FUN_000d0010(puVar3,0x1d828);
      }
      if (param_3 == (undefined1 *)0x26) {
                    /* WARNING: Read-only address (ram,0x00010784) is written */
        DWORD_ARRAY_0001053c[0x92] = 0;
      }
      return 0;
    }
  }
  thunk_EXT_FUN_1001b182();
  return 0x3a;
}
