// 功能：功能未能确认；可见对 xattr_resolve_name 的调用。
// 名称：__vfs_getxattr
// 地址：0xc04a8cd0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __vfs_getxattr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  uint uVar1;
  undefined4 auStack_1c [2];

  auStack_1c[0] = param_3;
  uVar1 = xattr_resolve_name(param_2,auStack_1c);
  if (uVar1 < 0xfffff001) {
    if (*(code **)(uVar1 + 0x10) == (code *)0x0) {
      uVar1 = 0xffffffa1;
    }
    else {
      uVar1 = (**(code **)(uVar1 + 0x10))(uVar1,param_1,param_2,auStack_1c[0],param_4,param_5);
    }
  }
  return uVar1;
}
