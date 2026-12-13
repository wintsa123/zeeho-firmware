// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_000e4728
// 地址：0xe4728
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e4728(undefined4 param_1)

{
  int iVar1;

  switch(param_1) {
  case 4:
    iVar1 = DAT_001899e8;
    break;
  case 5:
    iVar1 = DAT_001899ec;
    break;
  case 6:
    iVar1 = DAT_001899e4;
    break;
  case 7:
    iVar1 = DAT_001899e0;
    break;
  case 8:
    iVar1 = DAT_001899f0;
    break;
  default:
    return 0;
  case 0xb:
    iVar1 = DAT_001899dc;
  }
  if (iVar1 != 1) {
    return iVar1;
  }
  iVar1 = 1;
  if (DAT_001899f4 == '\0') {
    iVar1 = 2;
  }
  return iVar1;
}
