// 功能：功能未能确认；可见对 __local_bh_enable_ip、HintPreloadData 的调用。
// 名称：fl6_sock_lookup
// 地址：0xc06b97b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int fl6_sock_lookup(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uStack_18;

  iVar3 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar3 = *(int *)(param_1 + 0x1c8);
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar4 = *(int **)(iVar3 + 0x58);
  do {
    uStack_18 = param_4;
    if (piVar4 == (int *)0x0) {
      __local_bh_enable_ip(0xc06b9830,0x200);
      return 0;
    }
    iVar3 = piVar4[1];
    if (*(uint *)(iVar3 + 4) == (param_2 & 0xffff0f00)) {
      piVar2 = (int *)(iVar3 + 8);
      HintPreloadData(piVar2);
      do {
        ExclusiveAccess(piVar2);
        iVar5 = *piVar2;
        if (iVar5 == 0) goto LAB_c06b9812;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar5 + 1;
LAB_c06b9812:
      if (iVar5 != 0) {
        *(undefined4 *)(iVar3 + 0x34) = 0xffff8ad0;
        __local_bh_enable_ip(0xc06b9816,0x200);
        return iVar3;
      }
    }
    piVar4 = (int *)*piVar4;
  } while( true );
}
