// 功能：功能未能确认；可见对 arm_copy_from_user、input_set_keycode 的调用。
// 名称：evdev_handle_set_keycode_v2
// 地址：0xc05e7f44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 evdev_handle_set_keycode_v2(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 uStack_30;
  byte bStack_2f;
  undefined1 auStack_2e [38];

  puVar4 = &uStack_30;
  uVar3 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
  if (param_2 < 0xffffffd8 && param_2 + 0x28 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar1 = arm_copy_from_user(&uStack_30,param_2,0x28);
    puVar4 = auStack_2e + (0x26 - iVar1);
    if (iVar1 == 0) {
      if (bStack_2f < 0x21) {
        uVar2 = input_set_keycode(param_1,&uStack_30);
        return uVar2;
      }
      return 0xffffffea;
    }
  }
  else {
    iVar1 = 0x28;
  }
  __memzero(puVar4,iVar1);
  return 0xfffffff2;
}
