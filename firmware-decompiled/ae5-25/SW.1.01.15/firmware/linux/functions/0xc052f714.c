// 功能：功能未能确认；可见对 software_udf、__pte_alloc_kernel 的调用。
// 名称：ioremap_page_range
// 地址：0xc052f714
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ioremap_page_range(uint param_1,uint param_2,int param_3,uint param_4)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;

  if (param_2 <= param_1) {
LAB_c052f7c8:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc052f7c8);
    (*pcVar1)();
  }
  param_3 = param_3 - param_1;
  puVar2 = (uint *)(&DAT_c0404000 + (param_1 >> 0x15) * 8);
  do {
    uVar5 = param_1 + 0x200000 & 0xffe00000;
    if (param_2 - 1 <= uVar5 - 1) {
      uVar5 = param_2;
    }
    if (puVar2 == (uint *)0x0) {
LAB_c052f814:
      uVar4 = 0xfffffff4;
      goto LAB_c052f7ea;
    }
    uVar3 = *puVar2;
    if (uVar3 == 0) {
      iVar6 = __pte_alloc_kernel(puVar2,param_1);
      if (iVar6 != 0) goto LAB_c052f814;
      uVar3 = *puVar2;
    }
    piVar7 = (int *)((uVar3 & 0xfffff000) + 0x7f000000 + ((param_1 & 0x1fffff) >> 0xc) * 4);
    if (piVar7 == (int *)0x0) goto LAB_c052f814;
    iVar6 = (param_1 + param_3 & 0xfffff000) - param_1;
    do {
      if (*piVar7 != 0) goto LAB_c052f7c8;
      uVar3 = iVar6 + param_1 | param_4;
      uVar4 = 0;
      if ((param_1 < 0xbf000000) && ((~uVar3 & 0x103) == 0)) {
        __sync_icache_dcache(uVar3);
        uVar4 = 0x800;
      }
      param_1 = param_1 + 0x1000;
      (*DAT_c078d024)(piVar7,uVar3,uVar4);
      piVar7 = piVar7 + 1;
    } while (uVar5 != param_1);
    puVar2 = puVar2 + 2;
  } while (param_2 != uVar5);
  uVar4 = 0;
LAB_c052f7ea:
  if (DAT_c0800818 << 0x1e < 0) {
    DataSynchronizationBarrier(10);
  }
  else {
    v7_flush_kern_cache_all();
  }
  return uVar4;
}
