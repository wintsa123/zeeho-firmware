// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f944c
// 地址：0xf944c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f944c(void)

{
  int in_r3;
  int local_10;

  local_10 = in_r3;
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(0xff,0x68,&local_10);
  if (local_10 != 0) {
    *(undefined1 *)(local_10 + 2) = 0x95;
    thunk_EXT_FUN_100b83c8(local_10 + 3,0xc2eb6b6b,0x67);
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(local_10);
  }
  (*(code *)0x124c)(6,0x9ee,0);
  return;
}
