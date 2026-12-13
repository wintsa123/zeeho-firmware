// 功能：功能未能确认；可见对 xattr_resolve_name 的调用。
// 名称：__vfs_removexattr
// 地址：0xc04a8d08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __vfs_removexattr(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_14;

  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uStack_14 = param_2;
  uVar1 = xattr_resolve_name(uVar2,&uStack_14);
  if (uVar1 < 0xfffff001) {
    if (*(code **)(uVar1 + 0x14) == (code *)0x0) {
      uVar1 = 0xffffffa1;
    }
    else {
      uVar1 = (**(code **)(uVar1 + 0x14))(uVar1,param_1,uVar2,uStack_14,0,0,2);
    }
  }
  return uVar1;
}
