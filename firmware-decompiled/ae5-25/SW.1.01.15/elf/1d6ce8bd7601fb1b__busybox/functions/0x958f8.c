// 功能：功能未能确认；函数体调用了 FUN_0005cc30。
// 名称：FUN_000958f8
// 地址：0x958f8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000958f8(int param_1)

{
  char *pcVar1;

  pcVar1 = (char *)(param_1 + -1);
  while( true ) {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\0') break;
    FUN_0005cc30();
  }
  return;
}
