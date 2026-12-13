// 功能：功能未能确认；可见对 CARRY4、arm_copy_to_user 的调用。
// 名称：user_read
// 地址：0xc0503564
// 组件：Linux
// 反编译器：Ghidra 12.2

uint user_read(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_10;

  uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x54) + 8);
  if (param_2 != 0 && param_3 != 0) {
    uVar1 = *(uint *)(((uint)&uStack_10 & 0xffffe000) + 8);
    if (uVar2 <= param_3) {
      param_3 = uVar2;
    }
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar1) {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      uStack_10 = param_4;
      param_3 = arm_copy_to_user(param_2,*(int *)(param_1 + 0x54) + 0x10);
    }
    if (param_3 != 0) {
      uVar2 = 0xfffffff2;
    }
  }
  return uVar2;
}
