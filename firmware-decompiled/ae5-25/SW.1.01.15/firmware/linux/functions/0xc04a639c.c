// 功能：功能未能确认；可见对 clone_mnt 的调用。
// 名称：mnt_clone_internal
// 地址：0xc04a639c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mnt_clone_internal(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = clone_mnt(*param_1 + -0x10,param_1[1],0x10,*param_1,param_4);
  if (uVar1 < 0xfffff001) {
    *(uint *)(uVar1 + 0x18) = *(uint *)(uVar1 + 0x18) | 0x4000;
    uVar1 = uVar1 + 0x10;
  }
  return uVar1;
}
