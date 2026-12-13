// 功能：功能未能确认；可见将 0xac44 写入 param_2 偏移 0x34 处的操作。
// 名称：FUN_ram_02dc15c0
// 地址：0x2dc15c0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc15c0(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d10b6c(param_2 + 0x30,0,0x30);
  *(undefined4 *)(param_2 + 0x34) = 0xac44;
  *(undefined1 *)(param_2 + 0x30) = 0x50;
  *(undefined1 *)(param_2 + 0x31) = 0;
  *(undefined4 *)(param_2 + 0x28) = 3;
  *(uint *)(param_2 + 0x2c) = *(uint *)(param_1 + 0x254) | 0xc0;
  *(undefined1 *)(param_2 + 0x32) = 2;
  *(undefined1 *)(param_2 + 0x33) = 0;
  *(undefined1 *)(param_2 + 0x3e) = 8;
  *(undefined1 *)(param_2 + 0x3f) = 0;
  return 0;
}
