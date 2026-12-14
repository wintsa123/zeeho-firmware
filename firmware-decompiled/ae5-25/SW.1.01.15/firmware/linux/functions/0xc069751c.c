// 功能：GC 扫描接收队列中的 skb：筛选 SCM_RIGHTS 传递的 socket 文件，满足条件时回调，并可按参数把 skb 移到临时队列。
// 名称：scan_inflight
// 地址：0xc069751c
// 组件：Linux
// 反编译器：Ghidra 12.2

void scan_inflight(int param_1,code *param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  short *psVar7;
  int *piVar8;
  int *piVar9;

  piVar1 = (int *)(param_1 + 0x7c);
  piVar8 = (int *)*piVar1;
  piVar9 = (int *)*piVar8;
  if (piVar8 == piVar1) {
    return;
  }
  do {
    psVar7 = (short *)piVar8[9];
    if (psVar7 == (short *)0x0) {
LAB_c0697540:
      piVar5 = (int *)*piVar9;
    }
    else {
      iVar4 = (int)*psVar7;
      if (iVar4 == 0) goto LAB_c0697540;
      bVar2 = false;
      piVar5 = (int *)(psVar7 + 4);
      do {
        iVar4 = iVar4 + -1;
        puVar3 = *(ushort **)(*piVar5 + 0x10);
        if (((((*puVar3 & 0xf000) == 0xc000) && (-1 < *(int *)(*piVar5 + 0x20) << 0x11)) &&
            (*(int *)(puVar3 + -6) != 0)) &&
           (((*(int **)(puVar3 + -4) != (int *)0x0 && (**(int **)(puVar3 + -4) == 1)) &&
            (*(int *)(*(int *)(puVar3 + -6) + 0x200) << 0x1f < 0)))) {
          (*param_2)();
          bVar2 = true;
        }
        piVar5 = piVar5 + 1;
      } while (iVar4 != 0);
      if (param_3 == 0) {
        bVar2 = false;
      }
      if (!bVar2) goto LAB_c0697540;
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
      iVar4 = *piVar8;
      piVar5 = (int *)piVar8[1];
      *piVar8 = 0;
      piVar8[1] = 0;
      *(int **)(iVar4 + 4) = piVar5;
      *piVar5 = iVar4;
      puVar6 = *(undefined4 **)(param_3 + 4);
      *piVar8 = param_3;
      piVar8[1] = (int)puVar6;
      *puVar6 = piVar8;
      *(int **)(param_3 + 4) = piVar8;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      piVar5 = (int *)*piVar9;
    }
    if (piVar1 == piVar9) {
      return;
    }
    piVar8 = piVar9;
    piVar9 = piVar5;
  } while( true );
}
