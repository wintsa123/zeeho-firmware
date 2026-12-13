// 功能：设置 MediaPayloadType。
// 名称：setMediaPayloadType
// 地址：0x11a7f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011a81e) */

void setMediaPayloadType(undefined1 param_1)

{
  *(undefined1 *)(Av2Instance + 0x10c) = param_1;
  return;
}
