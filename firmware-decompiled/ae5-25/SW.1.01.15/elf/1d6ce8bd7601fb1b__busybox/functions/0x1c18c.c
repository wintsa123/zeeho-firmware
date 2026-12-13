// 功能：功能未能确认；函数体调用了 FUN_00098c02、FUN_0009763a。
// 名称：FUN_0001c18c
// 地址：0x1c18c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001c18c(void)

{
  char *pcVar1;
  undefined1 auStack_190 [65];
  char local_14f [331];

  FUN_00098c02(auStack_190);
  if (local_14f[0] == '\0') {
    pcVar1 = "?";
  }
  else {
    pcVar1 = local_14f;
  }
  FUN_0009763a(pcVar1,0x41);
  return;
}
