// 功能：setxattr 系统调用实现：校验 flags 仅含 XATTR_CREATE/REPLACE，拷贝属性名，按值大小分配内核缓冲并 arm_copy_from_user 复制用户值（ACL 属性做格式转换），随后调用 vfs_setxattr 写入
// 名称：setxattr
// 地址：0xc04a93cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int setxattr(char *__path,char *__name,void *__value,size_t __size,int __flags)

{
  uint uVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int aiStack_128 [2];
  char acStack_120 [260];

  if ((__flags & 0xfffffffcU) != 0) {
    return -0x16;
  }
  uVar1 = strncpy_from_user(acStack_120,__name,0x100);
  if ((uVar1 & 0xfffffeff) == 0) {
    return -0x22;
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if (__size == 0) {
    iVar2 = 0;
LAB_c04a946a:
    aiStack_128[0] = __flags;
    iVar5 = vfs_setxattr(__path,acStack_120,iVar2,__size);
  }
  else {
    if (0x10000 < __size) {
      return -7;
    }
    iVar2 = __kmalloc(__size,0x24002c0);
    if ((iVar2 == 0) && (iVar2 = vmalloc(__size), iVar2 == 0)) {
      return -0xc;
    }
    uVar1 = *(uint *)(((uint)aiStack_128 & 0xffffe000) + 8);
    if (!CARRY4((uint)__value,__size) && (int)__value + __size <= uVar1) {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      sVar3 = arm_copy_from_user(iVar2,__value,__size);
      if (sVar3 == 0) {
        iVar4 = strcmp(acStack_120,"system.posix_acl_access");
        if ((iVar4 == 0) || (iVar4 = strcmp(acStack_120,"system.posix_acl_default"), iVar4 == 0)) {
          posix_acl_fix_xattr_from_user(iVar2,__size);
        }
        goto LAB_c04a946a;
      }
      iVar4 = iVar2 + (__size - sVar3);
      __size = sVar3;
    }
    else {
      iVar4 = iVar2;
    }
    iVar5 = -0xe;
    __memzero(iVar4,__size);
  }
  kvfree(iVar2);
  return iVar5;
}
