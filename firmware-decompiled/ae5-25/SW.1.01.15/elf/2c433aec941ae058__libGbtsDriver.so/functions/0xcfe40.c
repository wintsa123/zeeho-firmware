// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000cfe40
// 地址：0xcfe40
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000cfe40(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  bRam00026b37 = *param_1;
                    /* WARNING: Read-only address (ram,0x00026b37) is written */
  bRam00026b3b = *param_2;
                    /* WARNING: Read-only address (ram,0x00026b3b) is written */
  bRam00026b38 = param_1[1];
                    /* WARNING: Read-only address (ram,0x00026b38) is written */
  bRam00026b3c = param_2[1];
                    /* WARNING: Read-only address (ram,0x00026b3c) is written */
  bRam00026b39 = param_1[2];
                    /* WARNING: Read-only address (ram,0x00026b39) is written */
  bRam00026b3d = param_2[2];
                    /* WARNING: Read-only address (ram,0x00026b3d) is written */
  iVar1 = (uint)param_1[2] + (uint)param_2[2] +
          (uint)param_1[1] + (uint)param_2[1] + (uint)*param_1 + (uint)*param_2;
  bRam00026b3a = param_1[3];
                    /* WARNING: Read-only address (ram,0x00026b3a) is written */
  bRam00026b3e = param_2[3];
                    /* WARNING: Read-only address (ram,0x00026b3e) is written */
  if ((uint)param_1[3] + (uint)param_2[3] + iVar1 == 0) {
    thunk_EXT_FUN_10099ac8();
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x19,0);
    return;
  }
  cRam00026b35 = DAT_00000006;
                    /* WARNING: Read-only address (ram,0x00026b35) is written */
  if (DAT_00000006 == '\0') {
                    /* WARNING: Read-only address (ram,0x00026b35) is written */
    cRam00026b35 = '\x16';
  }
                    /* WARNING: Read-only address (ram,0x00026b36) is written */
  uRam00026b36 = 0;
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x19,0,&WORD_00014f34,iVar1,param_4);
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0x19,0,0,0,0);
  return;
}
