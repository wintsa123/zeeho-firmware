// 功能：为 BPF 程序分配内存：按页对齐用 __vmalloc 分配可执行映像，再分配 bpf_prog_aux 元数据并回填 prog->aux/prog->pages。
// 名称：bpf_prog_alloc
// 地址：0xc045e948
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * bpf_prog_alloc(int param_1,uint param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;

  uVar3 = ~(~(param_1 - 1U >> 0xc) << 0xc) + 1;
  puVar1 = (undefined2 *)__vmalloc(uVar3,param_2 | 0x24080c2,_DAT_c0836218 | 0x200);
  if (puVar1 != (undefined2 *)0x0) {
    if ((int)(param_2 << 0x1f) < 0) {
      iVar2 = __kmalloc(0x2c,param_2 | 0x24080c0);
    }
    else {
      iVar2 = kmem_cache_alloc(_DAT_c08424ac);
    }
    if (iVar2 == 0) {
      vfree(puVar1);
      puVar1 = (undefined2 *)0x0;
    }
    else {
      *(int *)(puVar1 + 6) = iVar2;
      *puVar1 = (short)(uVar3 >> 0xc);
      *(undefined2 **)(iVar2 + 0x14) = puVar1;
    }
  }
  return puVar1;
}
