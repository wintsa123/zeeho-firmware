// 功能：按字节填充内存（memset）。
// 名称：sbc_decoder_init
// 地址：0x2f1314
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002f1340) */

void sbc_decoder_init(int param_1)

{
  memset((void *)(param_1 + 0x420),0,0x460);
  return;
}
