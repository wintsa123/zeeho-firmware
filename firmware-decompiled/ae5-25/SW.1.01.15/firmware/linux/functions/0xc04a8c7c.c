// 功能：功能未能确认；可见对 xattr_resolve_name 的调用。
// 名称：__vfs_setxattr
// 地址：0xc04a8c7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __vfs_setxattr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                   int param_5,undefined4 param_6)

{
  uint uVar1;
  undefined4 uStack_1c;

  uStack_1c = param_3;
  uVar1 = xattr_resolve_name(param_2,&uStack_1c);
  if (uVar1 < 0xfffff001) {
    if (*(code **)(uVar1 + 0x14) == (code *)0x0) {
      uVar1 = 0xffffffa1;
    }
    else {
      if (param_5 == 0) {
        param_4 = &DAT_c07556d8;
      }
      uVar1 = (**(code **)(uVar1 + 0x14))(uVar1,param_1,param_2,uStack_1c,param_4,param_5,param_6);
    }
  }
  return uVar1;
}
