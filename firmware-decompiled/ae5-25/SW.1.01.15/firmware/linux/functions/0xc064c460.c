// 功能：按队列号查找 nfnetlink_log 实例并增加引用：在 16 个哈希桶中按 id（+0x4c）匹配，命中后原子递增引用计数，计数为 0 时返回 NULL，最后开启本地 BH。
// 名称：instance_lookup_get
// 地址：0xc064c460
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064c480) */

int instance_lookup_get(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_90 [128];

  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  for (piVar4 = *(int **)(param_1 + (param_2 & 0xf) * 4); piVar4 != (int *)0x0;
      piVar4 = (int *)*piVar4) {
    if (*(ushort *)(piVar4 + 0x13) == param_2) {
      piVar3 = piVar4 + 2;
      HintPreloadData(piVar3);
      goto LAB_c064c49e;
    }
  }
  goto LAB_c064c4c6;
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(piVar3);
    if (bVar1) break;
LAB_c064c49e:
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    if (iVar2 == 0) goto LAB_c064c4b6;
  }
  *piVar3 = iVar2 + 1;
LAB_c064c4b6:
  if (iVar2 != 0) {
    __local_bh_enable_ip(0xc064c4c6,0x200);
    return (int)piVar4;
  }
LAB_c064c4c6:
  __local_bh_enable_ip(0xc064c4c6,0x200);
  return 0;
}
