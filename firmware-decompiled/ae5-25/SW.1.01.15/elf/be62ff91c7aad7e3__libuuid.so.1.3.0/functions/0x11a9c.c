// 功能：功能未能确认；可见循环处理逻辑。
// 名称：uuid_is_null
// 地址：0x11a9c
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

undefined4 uuid_is_null(char *param_1)

{
  char *pcVar2;
  char *pcVar1;

  pcVar2 = param_1;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 != '\0') {
      return 0;
    }
    pcVar2 = pcVar1;
  } while (pcVar1 != param_1 + 0x10);
  return 1;
}
