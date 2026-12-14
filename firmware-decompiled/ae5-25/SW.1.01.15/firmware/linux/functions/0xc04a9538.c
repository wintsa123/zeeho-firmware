// 功能：分配式读取 xattr：权限检查与名称解析后先查询值长度，若未提供缓冲区或容量不足则 krealloc 分配 len+1 字节并清零，再调用 handler->get 读入，返回实际长度或错误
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
