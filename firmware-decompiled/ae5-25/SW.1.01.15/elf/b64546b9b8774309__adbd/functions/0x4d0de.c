// 功能：功能未能确认；根据 *param_2 分派处理分支。
// 名称：FUN_0004d0de
// 地址：0x4d0de
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d0de(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  switch(*param_2) {
  case 1:
    uVar1 = FUN_0004d248(*(undefined4 *)(param_1 + 4),param_2[1]);
    break;
  case 2:
    uVar1 = FUN_0004d1de(*(undefined4 *)(param_1 + 4),param_2[1]);
    break;
  default:
    uVar1 = 0x33;
    break;
  case 4:
    uVar1 = FUN_0004d16a(*(undefined4 *)(param_1 + 4),param_2[1]);
    break;
  case 6:
    uVar1 = FUN_0004d322(*(undefined4 *)(param_1 + 4),param_2[1]);
  }
  return uVar1;
}
