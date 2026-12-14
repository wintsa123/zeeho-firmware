// 功能：处理 EVIOCGKEYCODE：从用户拷贝按键查询结构，调用 input_get_keycode 并将结果写回用户。
// 名称：evdev_handle_get_keycode
// 地址：0xc05e7dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

int evdev_handle_get_keycode(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [28];

  mmioset(&uStack_38,0,0x28);
  iVar2 = 4;
  uStack_37 = 4;
  uVar3 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
  if (param_2 < 0xfffffffc && param_2 + 4 <= uVar3) {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    iVar2 = arm_copy_from_user(auStack_30,param_2);
    puVar1 = auStack_2c + -iVar2;
    if (iVar2 == 0) {
      iVar2 = input_get_keycode(param_1,&uStack_38);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = __put_user_4(param_2 + 4,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1,uStack_34)
      ;
      if (iVar2 == 0) {
        return 0;
      }
      return -0xe;
    }
  }
  else {
    puVar1 = auStack_30;
  }
  __memzero(puVar1,iVar2);
  return -0xe;
}
