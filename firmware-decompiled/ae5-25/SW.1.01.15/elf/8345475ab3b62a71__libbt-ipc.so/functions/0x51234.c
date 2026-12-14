// 功能：初始化 vCard 解析器：先反初始化旧状态，再清零上下文并记录回调参数。
// 名称：vcard_parser_init
// 地址：0x51234
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void vcard_parser_init(undefined4 param_1)

{
  undefined4 *puVar1;

  if (DAT_00159490 != '\0') {
    vcard_parser_deinit();
  }
  puVar1 = memset(&DAT_0015948c,0,0x278);
  *puVar1 = param_1;
  *(undefined1 *)(puVar1 + 1) = 1;
  return;
}
