// 功能：功能未能确认；可见对 strcmp、av_mallocz 的调用。
// 名称：avfilter_graph_queue_command
// 地址：0x3b68c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4
avfilter_graph_queue_command
          (int param_1,char *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  double *pdVar3;
  uint uVar4;
  uint uVar5;
  double *pdVar6;
  int iVar7;
  int *piVar8;
  double in_d0;

  if (param_1 == 0) {
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 0x14);
  if (uVar5 != 0) {
    uVar4 = 0;
    do {
      while ((iVar7 = *(int *)(*(int *)(param_1 + 8) + uVar4 * 4), iVar7 != 0 &&
             (((iVar1 = strcmp(param_2,"all"), iVar1 == 0 ||
               (iVar1 = strcmp(param_2,*(char **)(iVar7 + 8)), iVar1 == 0)) ||
              (iVar1 = strcmp(param_2,(char *)**(undefined4 **)(iVar7 + 4)), iVar1 == 0))))) {
        piVar8 = (int *)(iVar7 + 0x3c);
        for (pdVar6 = *(double **)(iVar7 + 0x3c); (pdVar6 != (double *)0x0 && (*pdVar6 <= in_d0));
            pdVar6 = *(double **)((int)pdVar6 + 0x14)) {
          piVar8 = (int *)((int)pdVar6 + 0x14);
        }
        iVar7 = av_mallocz(0x18);
        *piVar8 = iVar7;
        uVar2 = av_strdup(param_3);
        *(undefined4 *)(iVar7 + 8) = uVar2;
        iVar7 = *piVar8;
        uVar2 = av_strdup(param_4);
        pdVar3 = (double *)*piVar8;
        *(undefined4 *)(iVar7 + 0xc) = uVar2;
        *pdVar3 = in_d0;
        *(uint *)(pdVar3 + 2) = param_5;
        *(double **)((int)pdVar3 + 0x14) = pdVar6;
        if ((param_5 & 1) != 0) {
          return 0;
        }
        uVar5 = *(uint *)(param_1 + 0x14);
        uVar4 = uVar4 + 1;
        if (uVar5 <= uVar4) {
          return 0;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  return 0;
}
