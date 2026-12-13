// 功能：功能未能确认；可见对 fib6_get_table、HintPreloadData 的调用。
// 名称：rt6_get_dflt_router
// 地址：0xc06a68a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int rt6_get_dflt_router(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_18;

  uStack_18 = param_4;
  iVar2 = fib6_get_table(&DAT_c082e2c8,0xfe);
  iVar4 = 0;
  if (iVar2 != 0) {
    *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
    iVar4 = *(int *)(iVar2 + 0x18);
    if (iVar4 != 0) {
LAB_c06a68d6:
      if (((*(int *)(iVar4 + 0xc) != param_2) || ((*(uint *)(iVar4 + 0x90) & 0x50000) != 0x50000))
         || (((*(int *)(iVar4 + 0x5c) != *param_1 || param_1[1] != *(int *)(iVar4 + 0x60)) ||
             *(int *)(iVar4 + 100) != param_1[2]) || *(int *)(iVar4 + 0x68) != param_1[3]))
      goto LAB_c06a68d2;
      piVar3 = (int *)(iVar4 + 0x40);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
    }
LAB_c06a6924:
    __local_bh_enable_ip(0xc06a6924,0x200);
  }
  return iVar4;
LAB_c06a68d2:
  iVar4 = *(int *)(iVar4 + 0x50);
  if (iVar4 == 0) goto LAB_c06a6924;
  goto LAB_c06a68d6;
}
