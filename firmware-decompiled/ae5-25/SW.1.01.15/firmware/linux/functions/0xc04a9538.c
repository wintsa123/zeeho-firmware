// 功能：功能未能确认；虚拟文件系统的分配路径（vfs_getxattr_alloc），调用 xattr_permission、xattr_resolve_name、__memzero。
// 名称：vfs_getxattr_alloc
// 地址：0xc04a9538
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfs_getxattr_alloc(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 auStack_2c [2];

  uVar3 = *(undefined4 *)(param_1 + 0x28);
  iVar4 = *param_3;
  auStack_2c[0] = param_2;
  uVar1 = xattr_permission(uVar3,param_2,4);
  if (uVar1 == 0) {
    uVar2 = xattr_resolve_name(uVar3,auStack_2c);
    if (uVar2 < 0xfffff001) {
      if (*(code **)(uVar2 + 0x10) == (code *)0x0) {
        uVar1 = 0xffffffa1;
      }
      else {
        uVar1 = (**(code **)(uVar2 + 0x10))(uVar2,param_1,uVar3,auStack_2c[0],0,0);
        if (-1 < (int)uVar1) {
          if (iVar4 == 0 || param_4 < uVar1) {
            iVar4 = krealloc(*param_3,uVar1 + 1,param_5);
            if (iVar4 == 0) {
              return 0xfffffff4;
            }
            __memzero(iVar4,uVar1 + 1);
          }
          uVar1 = (**(code **)(uVar2 + 0x10))(uVar2,param_1,uVar3,auStack_2c[0],iVar4,uVar1);
          *param_3 = iVar4;
          return uVar1;
        }
      }
    }
    else {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}
