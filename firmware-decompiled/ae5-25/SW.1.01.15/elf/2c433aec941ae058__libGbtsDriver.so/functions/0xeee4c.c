// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000eee4c
// 地址：0xeee4c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000eee4c(int param_1)

{
  int iVar1;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined *local_18;

  local_18 = &DAT_00111206;
  thunk_EXT_FUN_100baa98(auStack_28,param_1 + 4);
  thunk_EXT_FUN_100baa98(auStack_20,param_1 + 10);
  FUN_00107f74(auStack_28,auStack_20,*(char *)(param_1 + 0x10) != '\0');
  iVar1 = (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(1,0xfc0d,0);
  if (iVar1 != 0) {
    (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)();
  }
  if (local_18 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return;
}
