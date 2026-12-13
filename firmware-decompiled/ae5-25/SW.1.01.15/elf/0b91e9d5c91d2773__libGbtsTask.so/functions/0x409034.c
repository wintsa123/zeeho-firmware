// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00409034
// 地址：0x409034
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409034(void)

{
  undefined2 *puVar1;

  puVar1 = (undefined2 *)(*_DAT_38e8e047)(2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 1;
    (*_DAT_428c0001)(puVar1,0x7fbc0000);
    (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x2000000);
  }
  return;
}
