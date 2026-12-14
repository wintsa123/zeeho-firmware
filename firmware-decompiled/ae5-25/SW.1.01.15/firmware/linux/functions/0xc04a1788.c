// 功能：分配伪 dentry（无父目录、不参与 dcache 哈希，供 sockfs/pipefs 等内部使用）：此处内联展开了 __d_alloc，执行 kmem_cache_alloc、复制 qstr、初始化 d_op 等全部初始化。
// 名称：d_alloc_pseudo
// 地址：0xc04a1788
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * d_alloc_pseudo(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined *__src;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 *__dest;
  size_t __n;

  puVar1 = (undefined4 *)kmem_cache_alloc(DAT_c08009b0,0x24000c0,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *(undefined1 *)((int)puVar1 + 0x53) = 0;
  if (param_2 == (undefined4 *)0x0) {
    __dest = puVar1 + 0xb;
    __src = &DAT_c0757da8;
    __n = 1;
    uVar4 = 0;
  }
  else {
    __n = param_2[1];
    if (__n < 0x28) {
      uVar4 = *param_2;
      __dest = puVar1 + 0xb;
      __src = (undefined *)param_2[2];
    }
    else {
      puVar3 = (undefined4 *)__kmalloc(__n + 9,0x25000c0);
      if (puVar3 == (undefined4 *)0x0) goto LAB_c04a1728;
      __n = param_2[1];
      __dest = puVar3 + 2;
      *puVar3 = 1;
      __src = (undefined *)param_2[2];
      uVar4 = *param_2;
    }
  }
  puVar1[6] = uVar4;
  puVar1[7] = __n;
  mmiocpy(__dest,__src,__n);
  *(undefined1 *)((int)__dest + __n) = 0;
  puVar1[8] = __dest;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[0x1a] = puVar1 + 0x1a;
  puVar1[10] = 0;
  puVar1[0x16] = 0;
  puVar1[0x17] = param_1;
  puVar1[0x19] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[0x20] = 0;
  puVar1[0x21] = 0;
  puVar1[0x1e] = puVar1 + 0x1e;
  uVar4 = *(undefined4 *)(param_1 + 0x27c);
  puVar1[4] = puVar1;
  puVar1[0x15] = 1;
  puVar1[0x1b] = puVar1 + 0x1a;
  puVar1[0x1f] = puVar1 + 0x1e;
  puVar1[0x1c] = puVar1 + 0x1c;
  puVar1[0x1d] = puVar1 + 0x1c;
  d_set_d_op(puVar1,uVar4);
  if (((puVar1[0x16] == 0) || (pcVar5 = *(code **)(puVar1[0x16] + 0x14), pcVar5 == (code *)0x0)) ||
     (iVar2 = (*pcVar5)(puVar1), iVar2 == 0)) {
    disableIRQinterrupts();
    DAT_c08198d0 = DAT_c08198d0 + 1;
    return puVar1;
  }
  if ((undefined4 *)puVar1[8] != puVar1 + 0xb) {
    kfree((undefined4 *)puVar1[8] + -2);
  }
LAB_c04a1728:
  kmem_cache_free(DAT_c08009b0,puVar1);
  return (undefined4 *)0x0;
}
