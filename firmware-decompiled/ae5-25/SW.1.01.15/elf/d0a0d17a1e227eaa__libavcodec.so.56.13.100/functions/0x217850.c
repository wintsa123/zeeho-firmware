// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Motion vectors point out of the frame. "，并访问全局量 LAB_00217988，根据条件分支处理。
// 名称：FUN_00217850
// 地址：0x217850
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00217850(undefined4 *param_1,int param_2,short *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar3 = param_3[1] * 4;
  uVar2 = *param_3 * 4;
  pcVar4 = *(char **)(param_3 + 6);
  iVar8 = *(int *)(param_2 + 0x18) * iVar3 + uVar2;
  iVar5 = *(int *)(param_2 + (*(byte *)((int)param_1 + 0x10f) + 2) * 4) + iVar8;
  if (pcVar4 == (char *)0x0) {
    iVar6 = 0;
    iVar10 = 0;
  }
  else {
    iVar6 = (int)*pcVar4;
    iVar10 = (int)pcVar4[1];
    iVar3 = iVar3 + iVar6;
  }
  if ((((iVar3 < -1) || ((int)(uVar2 + iVar10) < 0)) ||
      (*(uint *)(param_2 + 0x14) < (uint)(iVar6 + ((int)param_3[1] + (int)param_3[3]) * 4))) ||
     (iVar3 = (int)param_3[2], *(uint *)(param_2 + 0x10) < (uint)(iVar10 + (*param_3 + iVar3) * 4)))
  {
    av_log(*param_1,0x10,"Motion vectors point out of the frame.\n");
    uVar1 = 0xbebbb1b7;
  }
  else {
    iVar7 = (int)param_3[3] << 2;
    iVar8 = *(int *)(param_2 + 0x18) * iVar6 + iVar10 + iVar8 +
            *(int *)(param_2 + ((*(byte *)((int)param_1 + 0x10f) ^ 1) + 2) * 4);
    if (0 < iVar3) {
      do {
        if ((uVar2 & 0xc) == 0 && 3 < iVar3) {
          iVar6 = iVar5;
          iVar10 = iVar3;
          iVar9 = iVar8;
          do {
            iVar10 = iVar10 + -4;
            (*(code *)param_1[1])(iVar6,iVar9,*(undefined4 *)(param_2 + 0x18),iVar7);
            iVar9 = iVar9 + 0x10;
            iVar6 = iVar6 + 0x10;
          } while (3 < iVar10);
          uVar2 = iVar3 - 4U >> 2;
          iVar10 = (uVar2 + 1) * 0x10;
          iVar6 = uVar2 * -4;
          if (iVar3 < 4) {
            iVar10 = 0x10;
            iVar6 = 0;
          }
          iVar8 = iVar8 + iVar10;
          iVar5 = iVar5 + iVar10;
          iVar3 = iVar6 + (iVar3 - 4U);
          if (-1 < (int)*param_3 << 0x1f) goto LAB_00217988;
LAB_002179ae:
          if (iVar3 == 0) break;
LAB_002178fe:
          iVar3 = iVar3 + -1;
          (*(code *)param_1[9])(iVar5,iVar8,*(undefined4 *)(param_2 + 0x18),iVar7);
          iVar8 = iVar8 + 4;
          iVar5 = iVar5 + 4;
        }
        else {
          if ((int)(uVar2 << 0x1d) < 0) goto LAB_002178fe;
LAB_00217988:
          if (iVar3 < 2) goto LAB_002179ae;
          iVar3 = iVar3 + -2;
          (*(code *)param_1[5])(iVar5,iVar8,*(undefined4 *)(param_2 + 0x18),iVar7);
          iVar8 = iVar8 + 8;
          iVar5 = iVar5 + 8;
        }
        if (iVar3 == 0) break;
        uVar2 = (int)*param_3 << 2;
      } while( true );
    }
    uVar1 = 0;
  }
  return uVar1;
}
