// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_000302dc
// 地址：0x302dc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000302dc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = DAT_00055550 + 1;
  switch(param_1) {
  case 0:
    DAT_00055550 = iVar1;
    *param_2 = 0;
    break;
  case 1:
    DAT_00055550 = iVar1;
    *param_2 = 4;
    break;
  case 2:
    DAT_00055550 = iVar1;
    *param_2 = 5;
    break;
  case 3:
    DAT_00055550 = iVar1;
    *param_2 = 6;
    break;
  case 4:
    DAT_00055550 = iVar1;
    *param_2 = 1;
    break;
  case 5:
    DAT_00055550 = iVar1;
    *param_2 = 2;
    break;
  default:
    DAT_00055550 = DAT_00055550 + 2;
    return 0xfffffff3;
  }
  DAT_00055550 = DAT_00055550 + 1;
  return 0;
}
