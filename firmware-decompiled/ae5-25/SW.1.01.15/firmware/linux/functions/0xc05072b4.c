// 功能：从物理页/高地址映射初始化 ablkcipher walk 状态（设置 src/dst scatterlist、块大小与 IV），然后启动第一段遍历。
// 名称：ablkcipher_walk_phys
// 地址：0xc05072b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ablkcipher_walk_phys(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint __n;
  undefined4 uStack_28;

  uVar4 = *(uint *)(((uint)&uStack_28 & 0xffffe000) + 4);
  iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x14);
  *(int *)(param_2 + 0x3c) = iVar6;
  iVar2 = *(int *)(param_1 + 0x10);
  uVar7 = *(uint *)(*(int *)(iVar2 + 0x20) + 0x1c);
  uStack_28 = param_4;
  if ((uVar4 & 0xf0000) == 0) {
    uVar4 = *(uint *)(param_1 + 0x1c);
    *(uint *)(param_2 + 0x34) = uVar4;
    *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x24);
    uVar3 = 0;
    if (*(int *)(param_2 + 0x24) != 0) {
      *(undefined4 *)(param_2 + 0x30) = 0;
      if ((uVar4 & uVar7) != 0) {
        __n = *(uint *)(iVar2 + 0x14);
        uVar8 = iVar6 + uVar7 & ~uVar7;
        uVar4 = __n;
        if (__n < uVar8) {
          uVar4 = uVar8;
        }
        iVar2 = __kmalloc(((uVar7 & 0xffffffc0) - uVar7) + (__n - 1) + uVar8 * 2 + uVar4,0x2080020);
        *(int *)(param_2 + 0x30) = iVar2;
        if (iVar2 == 0) {
          return 0xfffffff4;
        }
        uVar4 = iVar2 + uVar7 & ~uVar7;
        uVar7 = uVar4 + iVar6 + -1 & 0xfffff000;
        if (uVar4 < uVar7) {
          uVar4 = uVar7;
        }
        uVar4 = uVar4 + uVar8;
        uVar7 = uVar4 + iVar6 + -1 & 0xfffff000;
        if (uVar4 < uVar7) {
          uVar4 = uVar7;
        }
        pvVar5 = (void *)(uVar8 + uVar4);
        pvVar1 = (void *)((__n - 1) + (int)pvVar5 & 0xfffff000);
        if (pvVar5 < pvVar1) {
          pvVar5 = pvVar1;
        }
        pvVar5 = mmiocpy(pvVar5,*(void **)(param_2 + 0x34),__n);
        *(void **)(param_2 + 0x34) = pvVar5;
      }
      uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x10) + 4);
      *(undefined4 *)(param_2 + 0x14) = uVar3;
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(*(int *)(param_2 + 0x1c) + 4);
      uVar3 = ablkcipher_walk_next(param_1,param_2,uVar3,uStack_28);
      return uVar3;
    }
  }
  else {
    uVar3 = 0xffffffdd;
    if (DAT_c08347a9 == '\0') {
      DAT_c08347a9 = '\x01';
      warn_slowpath_null("crypto/ablkcipher.c",0x10d);
      uVar3 = 0xffffffdd;
    }
  }
  return uVar3;
}
