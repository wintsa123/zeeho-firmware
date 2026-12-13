// 功能：功能未能确认；可见对 __local_bh_enable_ip、HintPreloadData 的调用。
// 名称：xfrm_state_lookup_byspi
// 地址：0xc068f918
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_state_lookup_byspi(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar3 = *(int **)(param_1 + 0x6c8);
  while( true ) {
    if (piVar3 == (int *)(param_1 + 0x6c8)) {
      __local_bh_enable_ip(0xc068f978,0x200);
      return 0;
    }
    if ((*(ushort *)((int)piVar3 + 0x1e) == param_3) && (piVar3[-0x14] == param_2)) break;
    piVar3 = (int *)*piVar3;
  }
  piVar2 = piVar3 + -0x19;
  HintPreloadData(piVar2);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  __local_bh_enable_ip(0xc068f946,0x200);
  return (int)(piVar3 + -0x1f);
}
