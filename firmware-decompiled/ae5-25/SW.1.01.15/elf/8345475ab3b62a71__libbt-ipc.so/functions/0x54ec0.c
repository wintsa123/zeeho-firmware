// 功能：以固定格式打印日志键名及16字节密钥十六进制内容。
// 名称：log_info_key
// 地址：0x54ec0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void log_info_key(undefined4 param_1,int param_2)

{
  undefined1 *puVar1;

  UPRINT("KEY:%-6s ",param_1);
  puVar1 = (undefined1 *)(param_2 + -1);
  do {
    puVar1 = puVar1 + 1;
    UPRINT("%02X ",*puVar1);
  } while (puVar1 != (undefined1 *)(param_2 + 0xf));
  UPRINT("\r\n");
  return;
}
