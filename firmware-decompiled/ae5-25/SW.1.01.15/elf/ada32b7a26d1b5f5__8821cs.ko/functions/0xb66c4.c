// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_000b66c4
// 地址：0xb66c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000b66c4(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return 8;
  case 1:
    return 0x10;
  case 2:
    return 0x18;
  case 3:
    return 0x20;
  case 4:
    return 0x40;
  case 5:
    return 0x80;
  case 6:
    return 0x100;
  default:
    return 0;
  }
}
