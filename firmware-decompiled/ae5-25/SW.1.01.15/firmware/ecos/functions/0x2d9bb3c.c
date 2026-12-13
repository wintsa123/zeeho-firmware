// 功能：功能未能确认；根据 *param_1 分派处理分支。
// 名称：FUN_ram_02d9bb3c
// 地址：0x2d9bb3c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d9bb3c(undefined1 *param_1)

{
  switch(*param_1) {
  case 0x14:
  case 0x1c:
    return (byte)param_1[1] - 0x20 < 0x10;
  default:
    return false;
  case 0x17:
  case 0x1f:
    return (byte)param_1[1] - 0x21 < 3;
  }
}
