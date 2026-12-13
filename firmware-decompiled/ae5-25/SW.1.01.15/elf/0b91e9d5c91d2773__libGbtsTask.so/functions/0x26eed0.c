// 功能：按字节填充内存（memset）。
// 名称：MCB_Init
// 地址：0x26eed0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026eefe) */

void MCB_Init(void)

{
  memset(mcb,0,0x94);
  return;
}
