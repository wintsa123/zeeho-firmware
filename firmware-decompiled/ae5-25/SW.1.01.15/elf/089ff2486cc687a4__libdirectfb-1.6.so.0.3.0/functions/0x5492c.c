// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_malloc、direct_messages_warn、__aeabi_idivmod、posix_memalign、direct_messages_error，使用字符串 "localAllocateBuffer"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005492c
// 地址：0x5492c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0005492c(void)

{
  int iVar1;
  uint uVar2;
  int extraout_r1;
  uint uVar3;
  int in_r3;
  int iVar4;
  uint uVar5;
  int iVar6;
  size_t __size;
  int iVar7;
  int in_stack_00000000;
  int in_stack_00000004;

  iVar1 = dfb_config;
  iVar6 = *(int *)(in_r3 + 200);
  if ((*(int *)(dfb_config + 0x648) == 0) || (iVar4 = *(int *)(dfb_config + 0x64c), iVar4 == 0)) {
    uVar3 = *(uint *)(iVar6 + 0xd8);
    uVar5 = *(int *)(iVar6 + 0xd0) * ((uVar3 & 0x7fffff) >> 0x11) + 7;
    uVar2 = (uVar5 & 0x3f) >> 3;
    iVar1 = (int)uVar5 >> 3;
    if ((uVar5 & 0x38) != 0) {
      if (-1 < -iVar1) {
        uVar2 = -(-iVar1 & 7U);
      }
      iVar1 = iVar1 + (8 - uVar2);
    }
    *(int *)(in_stack_00000004 + 8) = iVar1;
    *(int *)(in_stack_00000004 + 0xc) =
         iVar1 * ((int)(*(int *)(iVar6 + 0xd4) * (((uVar3 & 0x3fffffff) >> 0x1a) + 4)) >> 2);
    iVar1 = direct_malloc();
    *(int *)(in_stack_00000004 + 4) = iVar1;
    if (iVar1 == 0) {
      direct_messages_warn("localAllocateBuffer","local_surface_pool.c",0xb0,"out of memory");
      return 0x192fa3b2;
    }
    __size = *(size_t *)(in_stack_00000004 + 0xc);
  }
  else {
    uVar2 = *(uint *)(iVar6 + 0xd8);
    iVar7 = (int)(*(int *)(iVar6 + 0xd0) * ((uVar2 & 0x7fffff) >> 0x11) + 7) >> 3;
    if ((1 < iVar4) && (__aeabi_idivmod(iVar7,iVar4), extraout_r1 != 0)) {
      iVar7 = iVar7 + (iVar4 - extraout_r1);
    }
    *(int *)(in_stack_00000004 + 8) = iVar7;
    __size = iVar7 * ((int)(*(int *)(iVar6 + 0xd4) * (((uVar2 & 0x3fffffff) >> 0x1a) + 4)) >> 2);
    *(size_t *)(in_stack_00000004 + 0xc) = __size;
    iVar6 = posix_memalign((void **)(in_stack_00000004 + 4),*(size_t *)(iVar1 + 0x648),__size);
    if (iVar6 != 0) {
      if (*direct_config << 0x1c < 0) {
        return 0x192fa3a9;
      }
      direct_messages_error
                ("Local surface pool: Error from posix_memalign:%d with base alignment value:%d. %s()-%s:%d\n"
                 ,iVar6,*(undefined4 *)(iVar1 + 0x648),"localAllocateBuffer","local_surface_pool.c",
                 0xa4);
      return 0x192fa3a9;
    }
  }
  *(size_t *)(in_stack_00000000 + 0xd0) = __size;
  *(undefined4 *)(in_stack_00000000 + 0xd8) = 2;
  return 0;
}
