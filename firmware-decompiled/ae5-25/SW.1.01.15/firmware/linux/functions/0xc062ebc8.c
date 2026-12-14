// 功能：遍历邻居表并取出第一个邻居：逐个哈希桶扫描，过滤状态后对选中项原子递增引用计数，并初始化非零过滤用的游标。
// 名称：neigh_get_first
// 地址：0xc062ebc8
// 组件：Linux
// 反编译器：Ghidra 12.2

int * neigh_get_first(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar4 = *(int *)(param_1 + 0x48);
  piVar6 = *(int **)(iVar4 + 4);
  *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) & 0xfffffffd;
  uVar2 = piVar6[1];
  if (1 << (uVar2 & 0xff) < 1) {
    iVar5 = 0;
    piVar3 = (int *)0x0;
  }
  else {
    iVar5 = 0;
    do {
      piVar3 = *(int **)(*piVar6 + iVar5 * 4);
      if (piVar3 != (int *)0x0) {
        do {
          if (*(code **)(iVar4 + 8) == (code *)0x0) {
LAB_c062ec0e:
            if ((-1 < *(int *)(iVar4 + 0x10) << 0x1d) ||
               ((*(byte *)((int)piVar3 + 0x49) & 0xbf) != 0)) goto LAB_c062ec36;
          }
          else {
            uStack_28 = 0;
            uStack_24 = 0;
            iVar1 = (**(code **)(iVar4 + 8))(iVar4,piVar3,&uStack_28);
            if (iVar1 != 0) goto LAB_c062ec0e;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
        uVar2 = piVar6[1];
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 1 << (uVar2 & 0xff));
    piVar3 = (int *)0x0;
  }
LAB_c062ec36:
  *(int *)(iVar4 + 0xc) = iVar5;
  return piVar3;
}
