// 功能：对 HFP 的 AG 指示器索引/优先级数组做重排：按非零元素大小计算并列排序并填回索引表。
// 名称：hfp_sort_indicator_index
// 地址：0x680f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sort_indicator_index(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  byte *pbVar6;

  iVar4 = 0;
  pbVar6 = param_2 + -1;
  do {
    while( true ) {
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar6;
      if (bVar2 != 0) break;
      iVar4 = iVar4 + 1;
      if (param_2 + 6 == pbVar6) {
        return;
      }
    }
    if (iVar4 == 0) {
      cVar5 = false;
      cVar3 = '\0';
      if (param_2[1] != 0 && param_2[1] < bVar2) {
LAB_00068198:
        cVar5 = cVar5 + '\x01';
        cVar3 = cVar5;
        if (iVar4 == 2) goto LAB_000681a0;
      }
LAB_00068136:
      cVar5 = cVar3;
      bVar1 = param_2[2];
      if ((bVar1 == 0 || bVar1 <= bVar2) && (bVar1 != 0 && bVar2 != bVar1)) {
LAB_000681d8:
        cVar5 = cVar5 + '\x01';
      }
      if (iVar4 == 3) {
        if (param_2[4] != 0 && param_2[4] < bVar2) goto LAB_000681ca;
        goto LAB_00068160;
      }
LAB_00068144:
      bVar1 = param_2[3];
      if ((bVar1 == 0 || bVar1 <= bVar2) && (bVar1 != 0 && bVar2 != bVar1)) goto LAB_000681aa;
      if (iVar4 != 4) goto LAB_00068152;
LAB_000681b2:
      if (param_2[5] == 0 || bVar2 <= param_2[5]) goto LAB_0006816e;
LAB_000681bc:
      cVar5 = cVar5 + '\x01';
LAB_0006816a:
      if (iVar4 != 6) goto LAB_0006816e;
    }
    else {
      cVar5 = *param_2 != 0 && *param_2 < bVar2;
      if (iVar4 == 1) {
        if (param_2[2] != 0 && param_2[2] < bVar2) goto LAB_000681d8;
        goto LAB_00068144;
      }
      bVar1 = param_2[1];
      if ((bVar1 == 0 || bVar1 <= bVar2) && (bVar1 != 0 && bVar2 != bVar1)) goto LAB_00068198;
      cVar3 = cVar5;
      if (iVar4 != 2) goto LAB_00068136;
LAB_000681a0:
      if (param_2[3] != 0 && param_2[3] < bVar2) {
LAB_000681aa:
        cVar5 = cVar5 + '\x01';
        if (iVar4 == 4) goto LAB_000681b2;
      }
LAB_00068152:
      bVar1 = param_2[4];
      if ((bVar1 == 0 || bVar1 <= bVar2) && (bVar1 != 0 && bVar2 != bVar1)) {
LAB_000681ca:
        cVar5 = cVar5 + '\x01';
      }
      if (iVar4 != 5) {
LAB_00068160:
        bVar1 = param_2[5];
        if ((bVar1 == 0 || bVar1 <= bVar2) && (bVar1 != 0 && bVar2 != bVar1)) goto LAB_000681bc;
        goto LAB_0006816a;
      }
LAB_0006816e:
      if (param_2[6] != 0 && param_2[6] < bVar2) {
        cVar5 = cVar5 + '\x01';
      }
    }
    *(char *)(param_1 + iVar4) = cVar5 + '\x01';
    iVar4 = iVar4 + 1;
    if (param_2 + 6 == pbVar6) {
      return;
    }
  } while( true );
}
