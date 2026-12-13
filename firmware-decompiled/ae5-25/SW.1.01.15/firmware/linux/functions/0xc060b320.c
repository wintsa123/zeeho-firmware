// 功能：功能未能确认；可见对 hidinput_find_key、input_scancode_to_scalar 的调用。
// 名称：hidinput_locate_usage
// 地址：0xc060b320
// 组件：Linux
// 反编译器：Ghidra 12.2

uint hidinput_locate_usage(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_14;

  bVar1 = *param_2;
  if ((bVar1 & 1) != 0) {
    uVar2 = hidinput_find_key(param_1,0xc06070e1,*(undefined2 *)(param_2 + 2),param_3);
    return uVar2;
  }
  iVar3 = input_scancode_to_scalar(param_2,&uStack_14);
  if (iVar3 == 0) {
    uVar2 = hidinput_find_key(param_1,0xc06070bd,uStack_14,param_3);
    return uVar2;
  }
  return bVar1 & 1;
}
