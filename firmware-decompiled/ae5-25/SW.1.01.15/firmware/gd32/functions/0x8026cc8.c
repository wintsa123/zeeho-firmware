// 功能：功能未能确认；可见将 1 写入 DAT_200057cf 的操作。
// 名称：FUN_08026cc8
// 地址：0x8026cc8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08026cc8(void)

{
  switch(DAT_200057cf) {
  case 0:
    DAT_200057cf = 1;
    break;
  case 1:
    FUN_08026bf4();
    break;
  case 2:
  case 3:
    break;
  case 4:
    FUN_08025794();
    break;
  case 5:
    FUN_08025848();
    break;
  default:
    DAT_200057cf = 0;
  }
  return;
}
