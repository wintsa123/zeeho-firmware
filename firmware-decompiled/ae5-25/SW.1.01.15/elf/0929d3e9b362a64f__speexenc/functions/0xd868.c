// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0000d868
// 地址：0xd868
// 组件：speexenc
// 反编译器：Ghidra 12.2

undefined4 FUN_0000d868(undefined4 param_1)

{
  undefined1 auStack_28 [12];
  undefined4 local_1c;

  memset(auStack_28,0,0x20);
  local_1c = 1;
  ogg_stream_packetin(param_1,auStack_28);
  return 0;
}
