// 功能：在 metrics 哈希桶中按键匹配条目：比较地址族、地址与端口，命中后返回对应 tcp_metrics 指针，否则返回空。
// 名称：__tcp_get_metrics.constprop.0
// 地址：0xc066f38c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __tcp_get_metrics_constprop_0(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  piVar1 = *(int **)(DAT_c0802d40 + param_3 * 4);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar6 = 0;
  do {
    if ((short)piVar1[5] == 2) {
      iVar5 = 8;
    }
    else {
      iVar5 = 0x10;
    }
    piVar4 = param_1;
    piVar2 = piVar1;
    do {
      piVar2 = piVar2 + 1;
      piVar3 = piVar4 + 1;
      if (*piVar2 != *piVar4) goto LAB_c066f3a6;
      piVar4 = piVar3;
    } while (piVar3 != (int *)(iVar5 + (int)param_1));
    if ((short)piVar1[10] == 2) {
      iVar5 = 8;
    }
    else {
      iVar5 = 0x10;
    }
    piVar2 = piVar1 + 6;
    piVar4 = param_2;
    while( true ) {
      piVar3 = piVar4 + 1;
      if (*piVar2 != *piVar4) break;
      piVar2 = piVar2 + 1;
      piVar4 = piVar3;
      if (piVar3 == (int *)(iVar5 + (int)param_2)) {
        return piVar1;
      }
    }
LAB_c066f3a6:
    piVar1 = (int *)*piVar1;
    iVar6 = iVar6 + 1;
    if (piVar1 == (int *)0x0) {
      return (int *)(uint)(5 < iVar6);
    }
  } while( true );
}
