// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ee586
// 地址：0xee586
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int FUN_000ee586(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = thunk_EXT_FUN_100149a6();
  if (iVar1 == 0) {
    if (param_1 == 0xffff) {
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
      if (param_2 == 0xff) {
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
        uRam00019cac = 0;
        iRam00019ca8 = param_1;
        (*(code *)0x639)(0x20c,1,0,0x19ca8,8,0x244,0);
      }
      else {
        iRam00019ca8 = param_1;
        uRam00019cac = param_2;
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
        (*(code *)0x639)(0x20c,1,0,0x19ca8,8,0x248,0);
      }
    }
    else {
      iVar2 = (*(code *)(Elf32_Ehdr_00010000.e_ident_magic_str + 2))(param_1);
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
      uRam00019cac = (uint)*(byte *)(iVar2 + 0x105);
      iRam00019ca8 = param_1;
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
      (*(code *)0x639)(0x20c,1,0,0x19ca8,8,0x24e,0);
    }
  }
  return iVar1;
}
