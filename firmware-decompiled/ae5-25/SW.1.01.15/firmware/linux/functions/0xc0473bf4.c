// 功能：功能未能确认；可见对 strnlen_user、__kmalloc 的调用。
// 名称：sys_memfd_create
// 地址：0xc0473bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sys_memfd_create(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_28;
  uint uStack_24;

  if ((param_2 & 0xfffffffc) != 0) {
    return 0xffffffea;
  }
  uVar1 = strnlen_user(param_1,0xfa);
  if ((int)uVar1 < 1) {
    return 0xfffffff2;
  }
  if (0xfa < (int)uVar1) {
    return 0xffffffea;
  }
  puVar2 = (undefined4 *)__kmalloc(uVar1 + 6,0x24000d0);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  iVar5 = (int)puVar2 + 6;
  *puVar2 = 0x666d656d;
  *(undefined2 *)(puVar2 + 1) = 0x3a64;
  *(undefined1 *)((int)puVar2 + 6) = 0;
  uVar4 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 8);
  if (!CARRY4(param_1,uVar1) && param_1 + uVar1 <= uVar4) {
    uVar4 = 0;
  }
  uVar3 = uVar1;
  if (uVar4 == 0) {
    uVar3 = arm_copy_from_user(iVar5,param_1,uVar1);
    if (uVar3 == 0) {
      uVar4 = (uint)*(byte *)((int)puVar2 + uVar1 + 5);
      uVar1 = 0xfffffff2;
      if ((uVar4 == 0) &&
         (uVar3 = get_unused_fd_flags((param_2 & 1) << 0x13), uVar1 = uVar3, -1 < (int)uVar3)) {
        uVar1 = _DAT_c08423a4;
        if (_DAT_c08423a4 < 0xfffff001) {
          uStack_28 = 0x200000;
          uStack_24 = uVar4;
          uVar1 = __shmem_file_setup_part_0(puVar2,0x200000,0,0);
          if (uVar1 < 0xfffff001) {
            *(uint *)(uVar1 + 0x1c) = *(uint *)(uVar1 + 0x1c) | 0x20002;
            *(uint *)(uVar1 + 0x20) = *(uint *)(uVar1 + 0x20) | 0x1c;
            if ((int)(param_2 << 0x1e) < 0) {
              *(uint *)(*(int *)(uVar1 + 0x10) + -0x28) =
                   *(uint *)(*(int *)(uVar1 + 0x10) + -0x28) & 0xfffffffe;
            }
            fd_install(uVar3);
            kfree(puVar2);
            return uVar3;
          }
        }
        put_unused_fd(uVar3);
      }
      goto LAB_c0473c76;
    }
    iVar5 = iVar5 + (uVar1 - uVar3);
  }
  __memzero(iVar5,uVar3);
  uVar1 = 0xfffffff2;
LAB_c0473c76:
  kfree(puVar2);
  return uVar1;
}
