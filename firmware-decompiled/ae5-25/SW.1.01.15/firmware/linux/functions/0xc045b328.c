// 功能：复制 cgroup_ns。
// 名称：copy_cgroup_ns
// 地址：0xc045b328
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * copy_cgroup_ns(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_90 [128];

  if (param_3 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc045b3f6);
    (*pcVar1)();
  }
  if (param_1 << 6 < 0) {
    iVar3 = ns_capable(param_2,0x15);
    if (iVar3 == 0) {
      return (int *)0xffffffff;
    }
    param_3 = (int *)&DAT_ffffffe4;
    iVar3 = inc_ucount(param_2,*(undefined4 *)
                                (*(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) +
                                         0x308) + 0x14),6);
    if (iVar3 != 0) {
      disableIRQinterrupts();
      piVar5 = *(int **)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x418);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = *piVar5 + 1;
      enableIRQinterrupts();
      piVar4 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      if (piVar4 == (int *)0x0) {
        param_3 = (int *)&DAT_fffffff4;
      }
      else {
        piVar4[1] = 0;
        param_3 = (int *)proc_alloc_inum(piVar4 + 3);
        if (param_3 == (int *)0x0) {
          *piVar4 = 1;
          piVar4[2] = (int)&DAT_c06d0ebc;
          param_3 = piVar4;
        }
        else {
          kfree(piVar4);
        }
        if (param_3 < (int *)0xfffff001) {
          param_3[5] = iVar3;
          param_3[6] = (int)piVar5;
          param_3[4] = (int)&DAT_c0808774;
          return param_3;
        }
      }
      put_css_set(piVar5);
      dec_ucount(iVar3,6);
    }
  }
  else {
    HintPreloadData(param_3);
    do {
      ExclusiveAccess(param_3);
      bVar2 = (bool)hasExclusiveAccess(param_3);
    } while (!bVar2);
    *param_3 = *param_3 + 1;
  }
  return param_3;
}
