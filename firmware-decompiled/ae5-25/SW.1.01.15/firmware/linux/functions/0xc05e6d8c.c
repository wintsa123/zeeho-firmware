// 功能：功能未能确认；可见对 arm_copy_to_user 的调用。
// 名称：input_event_to_user
// 地址：0xc05e6d8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_event_to_user(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_88 [128];

  uVar2 = *(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8);
  if (param_1 < 0xfffffff0 && param_1 + 0x10 <= uVar2) {
    uVar2 = 0;
  }
  if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_1,param_2,0x10), iVar1 == 0)) {
    return 0;
  }
  return 0xfffffff2;
}
