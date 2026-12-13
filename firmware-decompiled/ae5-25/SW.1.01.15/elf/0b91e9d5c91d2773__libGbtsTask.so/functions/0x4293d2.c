// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004293d2
// 地址：0x4293d2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x004293ea) */

undefined4 FUN_004293d2(int param_1)

{
  if ((*(ushort *)(param_1 + 0x26e) & 1) == 0) {
    return 1;
  }
  return 3;
}
