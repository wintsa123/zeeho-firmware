// 功能：检查是否具有 newline。
// 名称：has_newline
// 地址：0x1a028
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 has_newline(int param_1)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = (char *)(param_1 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
      return 0;
    }
  } while ((cVar1 != '\n') && (cVar1 != '\r'));
  return 1;
}
