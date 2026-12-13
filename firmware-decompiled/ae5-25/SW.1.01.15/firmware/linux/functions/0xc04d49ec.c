// 功能：功能未能确认；SquashFS的配置路径（squashfs_decompressor_setup），调用 kmem_cache_alloc、squashfs_page_actor_init、squashfs_read_data。
// 名称：squashfs_decompressor_setup
// 地址：0xc04d49ec
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint squashfs_decompressor_setup(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int *piVar4;
  uint unaff_r6;
  bool bVar5;
  undefined8 uVar6;
  uint auStack_1c [2];

  bVar5 = (int)(param_2 << 0x15) < 0;
  uVar2 = param_2;
  if (!bVar5) {
    uVar2 = (param_2 & 0x7ff) >> 10;
  }
  piVar4 = *(int **)(param_1 + 600);
  uVar1 = param_2 << 0x15;
  if (!bVar5) {
    unaff_r6 = uVar2;
    uVar1 = uVar2;
  }
  auStack_1c[0] = 0;
  if (bVar5) {
    auStack_1c[0] = kmem_cache_alloc(_DAT_c08424c4,0x24000c0,uVar1);
    if (auStack_1c[0] == 0) {
LAB_c04d4a9a:
      kfree(0);
      kfree(auStack_1c[0]);
      return 0xfffffff4;
    }
    uVar6 = squashfs_page_actor_init(auStack_1c,1,0);
    unaff_r6 = (uint)uVar6;
    if (unaff_r6 == 0) goto LAB_c04d4a9a;
    uVar1 = squashfs_read_data(param_1,(int)((ulonglong)uVar6 >> 0x20),0x60,0,0,0,unaff_r6);
    if (-1 < (int)uVar1) {
      pcVar3 = *(code **)(*piVar4 + 4);
      uVar2 = auStack_1c[0];
      goto joined_r0xc04d4a86;
    }
  }
  else {
    pcVar3 = *(code **)(*piVar4 + 4);
joined_r0xc04d4a86:
    if (pcVar3 == (code *)0x0) {
      uVar1 = 0;
      kfree(unaff_r6,uVar2);
      kfree(auStack_1c[0]);
      goto LAB_c04d4a2c;
    }
    uVar1 = (*pcVar3)(piVar4);
  }
  kfree(unaff_r6);
  kfree(auStack_1c[0]);
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
LAB_c04d4a2c:
  uVar2 = squashfs_decompressor_create(piVar4,uVar1);
  if (0xfffff000 < uVar2) {
    kfree(uVar1);
  }
  return uVar2;
}
