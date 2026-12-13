// 功能：功能未能确认；可见循环处理逻辑。
// 名称：MCB_FindProtocol
// 地址：0x26ee90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0026eec0) */

void MCB_FindProtocol(uint param_1)

{
  undefined1 *puVar1;

  puVar1 = mcb;
  do {
    puVar1 = *(undefined1 **)puVar1;
    if ((undefined4 *)puVar1 == (undefined4 *)0x0) {
      return;
    }
  } while (*(ushort *)((int)puVar1 + 6) != param_1);
  return;
}
