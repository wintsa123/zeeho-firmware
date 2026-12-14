// 功能：初始化 blkcipher walk 的第一段：设置块大小、IV 长度与对齐要求，检查相邻页并分配必要的临时内存，然后调用 blkcipher_walk_next。
// 名称：blkcipher_walk_first
// 地址：0xc0507c8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blkcipher_walk_first(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  void *__dest;
  int iVar8;
  undefined4 uStack_18;

  uStack_18 = param_4;
  if ((*(uint *)(((uint)&uStack_18 & 0xffffe000) + 4) & 0xf0000) == 0) {
    uVar4 = *(uint *)(param_1 + 4);
    *(uint *)(param_2 + 0x30) = uVar4;
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x24);
    uVar5 = 0;
    if (*(int *)(param_2 + 0x24) != 0) {
      uVar6 = *(uint *)(param_2 + 0x44);
      *(undefined4 *)(param_2 + 0x2c) = 0;
      if ((uVar4 & uVar6) != 0) {
        uVar1 = *(uint *)(param_2 + 0x34);
        iVar8 = *(int *)(param_2 + 0x3c);
        uVar7 = uVar6 + iVar8 & ~uVar6;
        uVar4 = uVar7;
        if (uVar7 < uVar1) {
          uVar4 = uVar1;
        }
        iVar2 = __kmalloc(((uVar1 - 1) - uVar6) + (uVar6 & 0xffffffc0) + uVar7 * 2 + uVar4,0x2080020
                         );
        *(int *)(param_2 + 0x2c) = iVar2;
        if (iVar2 == 0) {
          return 0xfffffff4;
        }
        iVar8 = iVar8 + -1;
        uVar4 = iVar2 + *(uint *)(param_2 + 0x44) & ~*(uint *)(param_2 + 0x44);
        uVar6 = uVar4 + iVar8 & 0xfffff000;
        if (uVar4 < uVar6) {
          uVar4 = uVar6;
        }
        uVar4 = uVar7 + uVar4;
        uVar6 = iVar8 + uVar4 & 0xfffff000;
        if (uVar4 < uVar6) {
          uVar4 = uVar6;
        }
        __dest = (void *)(uVar7 + uVar4);
        pvVar3 = (void *)((*(size_t *)(param_2 + 0x34) - 1) + (int)__dest & 0xfffff000);
        if (__dest < pvVar3) {
          __dest = pvVar3;
        }
        mmiocpy(__dest,*(void **)(param_2 + 0x30),*(size_t *)(param_2 + 0x34));
        *(void **)(param_2 + 0x30) = __dest;
      }
      *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(*(int *)(param_2 + 0x10) + 4);
      uVar5 = *(undefined4 *)(*(int *)(param_2 + 0x1c) + 4);
      *(undefined4 *)(param_2 + 0x28) = 0;
      *(undefined4 *)(param_2 + 0x20) = uVar5;
      uVar5 = blkcipher_walk_next(param_1,param_2,0,uStack_18);
      return uVar5;
    }
  }
  else {
    uVar5 = 0xffffffdd;
    if (DAT_c08347aa == '\0') {
      DAT_c08347aa = 1;
      warn_slowpath_null("crypto/blkcipher.c",0x144);
      return 0xffffffdd;
    }
  }
  return uVar5;
}
