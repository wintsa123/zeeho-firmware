// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000a88e0
// 地址：0xa88e0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_000a88e0(int param_1)

{
  func_0x000016de(1,0);
  FUN_000468fc(*(undefined1 *)(param_1 + 0xc6),1);
  if ((*(char *)(param_1 + 0xf) == '\0') && (*(char *)(param_1 + 0x13) != '\x04')) {
    thunk_FUN_0001923a(param_1,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}
