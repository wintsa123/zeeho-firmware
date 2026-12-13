// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004096bc
// 地址：0x4096bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004096bc(void)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)(*_DAT_38e80005)(2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 2;
    (*_DAT_24c10001)(puVar1,&DAT_7fbc0001);
    (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x2000000);
  }
  return;
}
