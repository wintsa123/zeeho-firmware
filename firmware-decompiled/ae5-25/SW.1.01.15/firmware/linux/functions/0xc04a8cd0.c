// 功能：调用 xattr 的 get 处理函数：解析 xattr 名称得到 handler，handler->get 为空返回 -EOPNOTSUPP，否则调用并返回结果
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
