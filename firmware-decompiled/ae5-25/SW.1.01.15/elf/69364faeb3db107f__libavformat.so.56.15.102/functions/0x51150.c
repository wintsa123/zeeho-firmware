// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、CARRY4、FUN_0004f404、FUN_00050840、av_log，使用字符串 "Max EBML element depth (%d) reached, cannot p…"，并访问全局量 LAB_000511d2，根据条件分支处理。
// 名称：FUN_00051150
// 地址：0x51150
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00051150(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint local_30 [3];

  iVar7 = param_1[0x42];
  iVar1 = param_1[0x43];
  iVar4 = param_1[0x59];
  uVar9 = avio_seek(*(undefined4 *)(*param_1 + 0x10),iVar1,0,0,1);
  if ((param_1[0x58] <= param_2) ||
     (piVar8 = (int *)(iVar4 + param_2 * 0x10),
     piVar8[1] == 0 && (*piVar8 == 0x114d9b74 || *piVar8 == 0x1f43b675))) {
    return 0;
  }
  iVar5 = piVar8[2] + param_1[0x5a];
  iVar6 = piVar8[3] + param_1[0x5b] + (uint)CARRY4(piVar8[2],param_1[0x5a]);
  lVar10 = avio_seek(*(undefined4 *)(*param_1 + 0x10),*param_1,iVar5,iVar6,0);
  iVar4 = 0;
  if (lVar10 != CONCAT44(iVar6,iVar5)) goto LAB_000511d2;
  iVar4 = param_1[1];
  if (iVar4 != 0x10) {
    iVar5 = *param_1;
    (param_1 + iVar4 * 4 + 2)[0] = 0;
    (param_1 + iVar4 * 4 + 2)[1] = 0;
    (param_1 + iVar4 * 4 + 4)[0] = 0xff;
    (param_1 + iVar4 * 4 + 4)[1] = 0;
    uVar2 = *(undefined4 *)(iVar5 + 0x10);
    param_1[1] = iVar4 + 1;
    param_1[0x43] = 0;
    iVar4 = FUN_0004f404(param_1,uVar2,4,local_30);
    if (-1 < iVar4) {
      local_30[0] = local_30[0] | 1 << (iVar4 * 7 & 0xffU);
      param_1[0x43] = local_30[0];
      iVar4 = FUN_00050840(param_1,&DAT_000dfcb0,local_30[0],param_1);
    }
    iVar5 = param_1[1];
    if (iVar5 == 0) goto LAB_000511d2;
    iVar6 = iVar5 + -1;
    param_1[1] = iVar6;
    if (((param_1 + iVar5 * 4)[1] == -1 && param_1[iVar5 * 4] == -1) || (iVar6 == 0))
    goto LAB_000511d2;
    iVar3 = iVar5 + -2;
    param_1[1] = iVar3;
    if (((param_1 + iVar6 * 4)[1] == -1 && param_1[iVar6 * 4] == -1) || (iVar3 == 0))
    goto LAB_000511d2;
    iVar6 = iVar5 + -3;
    param_1[1] = iVar6;
    if (((param_1 + iVar3 * 4)[1] == -1 && param_1[iVar3 * 4] == -1) || (iVar6 == 0))
    goto LAB_000511d2;
    iVar3 = iVar5 + -4;
    param_1[1] = iVar3;
    if (((param_1 + iVar6 * 4)[1] == -1 && param_1[iVar6 * 4] == -1) || (iVar3 == 0))
    goto LAB_000511d2;
    iVar6 = iVar5 + -5;
    param_1[1] = iVar6;
    if (((param_1 + iVar3 * 4)[1] == -1 && param_1[iVar3 * 4] == -1) || (iVar6 == 0))
    goto LAB_000511d2;
    iVar3 = iVar5 + -6;
    param_1[1] = iVar3;
    if (((param_1 + iVar6 * 4)[1] == -1 && param_1[iVar6 * 4] == -1) || (iVar3 == 0))
    goto LAB_000511d2;
    iVar6 = iVar5 + -7;
    param_1[1] = iVar6;
    if (((param_1 + iVar3 * 4)[1] == -1 && param_1[iVar3 * 4] == -1) || (iVar6 == 0))
    goto LAB_000511d2;
    iVar3 = iVar5 + -8;
    param_1[1] = iVar3;
    if (((param_1 + iVar6 * 4)[1] == -1 && param_1[iVar6 * 4] == -1) || (iVar3 == 0))
    goto LAB_000511d2;
    iVar6 = iVar5 + -9;
    param_1[1] = iVar6;
    if (((param_1 + iVar3 * 4)[1] == -1 && param_1[iVar3 * 4] == -1) || (iVar6 == 0))
    goto LAB_000511d2;
    iVar3 = iVar5 + -10;
    param_1[1] = iVar3;
    if (((param_1 + iVar6 * 4)[1] == -1 && param_1[iVar6 * 4] == -1) || (iVar3 == 0))
    goto LAB_000511d2;
    iVar6 = iVar5 + -0xb;
    param_1[1] = iVar6;
    if (((param_1 + iVar3 * 4)[1] == -1 && param_1[iVar3 * 4] == -1) || (iVar6 == 0))
    goto LAB_000511d2;
    iVar3 = iVar5 + -0xc;
    param_1[1] = iVar3;
    if (((param_1 + iVar6 * 4)[1] == -1 && param_1[iVar6 * 4] == -1) || (iVar3 == 0))
    goto LAB_000511d2;
    iVar6 = iVar5 + -0xd;
    param_1[1] = iVar6;
    if (((param_1 + iVar3 * 4)[1] == -1 && param_1[iVar3 * 4] == -1) || (iVar6 == 0))
    goto LAB_000511d2;
    iVar3 = iVar5 + -0xe;
    param_1[1] = iVar3;
    if (((param_1 + iVar6 * 4)[1] == -1 && param_1[iVar6 * 4] == -1) || (iVar3 == 0))
    goto LAB_000511d2;
    iVar6 = iVar5 + -0xf;
    param_1[1] = iVar6;
    if (((param_1 + iVar3 * 4)[1] == -1 && param_1[iVar3 * 4] == -1) || (iVar6 == 0))
    goto LAB_000511d2;
    param_1[1] = iVar5 + -0x10;
    if (((param_1 + iVar6 * 4)[1] == -1 && param_1[iVar6 * 4] == -1) || (iVar5 + -0x10 == 0))
    goto LAB_000511d2;
    param_1[1] = iVar5 + -0x11;
  }
  iVar4 = -0x41444e49;
  av_log(*param_1,0x20,"Max EBML element depth (%d) reached, cannot parse further.\n");
LAB_000511d2:
  avio_seek(*(undefined4 *)(*param_1 + 0x10),0,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0);
  param_1[0x42] = iVar7;
  param_1[0x43] = iVar1;
  return iVar4;
}
