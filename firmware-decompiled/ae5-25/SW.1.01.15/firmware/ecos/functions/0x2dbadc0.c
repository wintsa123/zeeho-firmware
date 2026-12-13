// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x82f 处的操作。
// 名称：FUN_ram_02dbadc0
// 地址：0x2dbadc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbadc0(int param_1,undefined1 param_2)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x82f) = param_2;
  return 0;
}
