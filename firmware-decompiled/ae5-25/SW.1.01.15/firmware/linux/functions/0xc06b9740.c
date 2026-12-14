// 功能：/proc/net/ip6_flowlabel序列迭代器next：沿哈希桶取下一flowlabel节点，到末尾递增序号。
// 名称：ip6fl_seq_next
// 地址：0xc06b9740
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6fl_seq_next(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if (param_2 == (int *)0x1) {
    iVar5 = *(int *)(param_1 + 0x48);
    piVar4 = (int *)&DAT_c084f084;
    *(undefined4 *)(iVar5 + 4) = 0;
    iVar3 = 1;
    do {
      iVar1 = *piVar4;
      piVar4 = piVar4 + 1;
      if (iVar1 != 0) goto LAB_c06b974c;
      *(int *)(iVar5 + 4) = iVar3;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x101);
LAB_c06b9784:
    iVar1 = 0;
  }
  else {
    iVar1 = *param_2;
    if (iVar1 == 0) {
      iVar5 = *(int *)(param_1 + 0x48);
      iVar3 = *(int *)(iVar5 + 4) + 1;
      piVar4 = (int *)(&DAT_c084f084 + iVar3 * 4);
      do {
        *(int *)(iVar5 + 4) = iVar3;
        if (0xff < iVar3) goto LAB_c06b9784;
        iVar1 = *piVar4;
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar1 == 0);
    }
  }
LAB_c06b974c:
  uVar2 = *param_3;
  *param_3 = uVar2 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar2);
  return iVar1;
}
