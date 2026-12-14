// 功能：在邻居表中查找目的地址匹配且绑定指定设备的邻居：遍历哈希桶比较地址，命中后原子递增引用计数并返回；未找到返回 NULL。
// 名称：neigh_lookup
// 地址：0xc062ee34
// 组件：Linux
// 反编译器：Ghidra 12.2

int neigh_lookup(int param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  undefined1 auStack_98 [128];

  disableIRQinterrupts();
  *(int *)(*(int *)(param_1 + 0x10c) + 0x10) = *(int *)(*(int *)(param_1 + 0x10c) + 0x10) + 1;
  *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar5 = *(int **)(param_1 + 0x110);
  pcVar6 = *(code **)(param_1 + 0x14);
  uVar2 = (**(code **)(param_1 + 0x10))(param_2,param_3,piVar5 + 2);
  for (piVar5 = *(int **)(*piVar5 + (uVar2 >> (0x20U - piVar5[1] & 0xff)) * 4); piVar5 != (int *)0x0
      ; piVar5 = (int *)*piVar5) {
    if ((param_3 == piVar5[0x2a]) && (iVar3 = (*pcVar6)(piVar5,param_2), iVar3 != 0)) {
      piVar4 = piVar5 + 5;
      HintPreloadData(piVar4);
      goto LAB_c062eeac;
    }
  }
  piVar5 = (int *)0x0;
  goto LAB_c062eede;
  while( true ) {
    bVar1 = (bool)hasExclusiveAccess(piVar4);
    if (bVar1) break;
LAB_c062eeac:
    ExclusiveAccess(piVar4);
    iVar3 = *piVar4;
    if (iVar3 == 0) goto LAB_c062eec4;
  }
  *piVar4 = iVar3 + 1;
LAB_c062eec4:
  if (iVar3 == 0) {
    piVar5 = (int *)0x0;
  }
  disableIRQinterrupts();
  *(int *)(*(int *)(param_1 + 0x10c) + 0x14) = *(int *)(*(int *)(param_1 + 0x10c) + 0x14) + 1;
LAB_c062eede:
  __local_bh_enable_ip(0xc062eede,0x200);
  return (int)piVar5;
}
