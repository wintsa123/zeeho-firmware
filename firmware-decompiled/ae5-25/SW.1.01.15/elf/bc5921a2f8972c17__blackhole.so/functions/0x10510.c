// 功能：ELF .fini 只保存 r3 和 LR 后恢复并返回，插件注销由终结数组第二项负责。
// 名称：_DT_FINI
// 地址：0x10510
// 组件：blackhole.so
// 反编译器：Ghidra 12.2

void _DT_FINI(void)

{
  return;
}
