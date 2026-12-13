// 功能：功能未能确认；可见对 kmem_cache_alloc、prepend_path 的调用。
// 名称：sys_getcwd
// 地址：0xc04a1fcc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_getcwd(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar1 = kmem_cache_alloc(DAT_c08009b8,0x24000c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar4 = *(int *)(*(int *)(((uint)&iStack_38 & 0xffffe000) + 0xc) + 0x32c);
  do {
    do {
    } while ((*(uint *)(iVar4 + 4) & 1) != 0);
    uStack_28 = *(undefined4 *)(iVar4 + 0x10);
    uStack_24 = *(undefined4 *)(iVar4 + 0x14);
    uStack_30 = *(undefined4 *)(iVar4 + 0x18);
    iStack_2c = *(int *)(iVar4 + 0x1c);
  } while (*(uint *)(iVar4 + 4) != *(uint *)(iVar4 + 4));
  if ((*(int *)(iStack_2c + 0xc) == 0) && (iStack_2c != *(int *)(iStack_2c + 0x10))) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined1 *)(iVar1 + 0xfff) = 0;
    iStack_34 = 0xfff;
    iStack_38 = iVar1 + 0xfff;
    uVar2 = prepend_path(&uStack_30,&uStack_28,&iStack_38,&iStack_34);
    if (-1 < (int)uVar2) {
      if (uVar2 != 0) {
        iStack_34 = iStack_34 + -0xd;
        if (iStack_34 < 0) {
          uVar2 = 0xffffffdc;
          goto LAB_c04a206a;
        }
        builtin_strncpy((char *)(iStack_38 + -0xd),"(unr",4);
        builtin_strncpy((char *)(iStack_38 + -9),"each",4);
        *(char *)(iStack_38 + -1) = ')';
        builtin_strncpy((char *)(iStack_38 + -5),"able",4);
        iStack_38 = iStack_38 + -0xd;
      }
      uVar2 = (iVar1 + 0x1000) - iStack_38;
      if (param_2 < uVar2) {
        uVar2 = 0xffffffde;
      }
      else {
        uVar5 = *(uint *)(((uint)&iStack_38 & 0xffffe000) + 8);
        if (!CARRY4(param_1,uVar2) && param_1 + uVar2 <= uVar5) {
          uVar5 = 0;
        }
        uVar3 = uVar2;
        if (uVar5 == 0) {
          uVar3 = arm_copy_to_user(param_1,iStack_38,uVar2);
        }
        if (uVar3 != 0) {
          uVar2 = 0xfffffff2;
        }
      }
    }
  }
LAB_c04a206a:
  kmem_cache_free(DAT_c08009b8,iVar1);
  return uVar2;
}
