// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qsort、CARRY4、av_log、FUN_0020ede8，使用字符串 "Too high symbol frequencies. Tree constructio…"，并访问全局量 LAB_0020f38e，根据条件分支处理。
// 名称：FUN_0020f2d0
// 地址：0x20f2d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_0020f2d0(undefined4 param_1,undefined4 param_2,size_t param_3,undefined4 param_4,void *param_5,
            __compar_fn_t param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  size_t sVar9;
  size_t sVar10;
  size_t sVar11;
  size_t sVar12;
  bool bVar13;

  if ((int)param_3 < 1) {
    qsort(param_5,param_3,8,param_6);
    *(undefined4 *)((int)param_5 + param_3 * 0x10 + -4) = 0;
  }
  else {
    uVar2 = 0;
    uVar5 = 0;
    sVar9 = 0;
    do {
      uVar7 = *(uint *)((int)param_5 + sVar9 * 8 + 4);
      *(short *)((int)param_5 + sVar9 * 8) = (short)sVar9;
      bVar13 = CARRY4(uVar2,uVar7);
      uVar2 = uVar2 + uVar7;
      *(undefined2 *)((int)param_5 + sVar9 * 8 + 2) = 0xfffe;
      sVar9 = sVar9 + 1;
      uVar5 = uVar5 + bVar13;
    } while (param_3 != sVar9);
    if (((int)uVar2 < 0 || (uVar5 & 0x7fffffff) != 0) || (int)uVar5 < 0) {
      av_log(param_1,0x10,"Too high symbol frequencies. Tree construction is not possible\n");
      return 0xffffffff;
    }
    qsort(param_5,param_3,8,param_6);
    *(undefined4 *)((int)param_5 + param_3 * 0x10 + -4) = 0;
    sVar12 = 0;
    sVar9 = param_3;
    do {
      iVar3 = sVar12 * 8;
      iVar1 = sVar12 * 8;
      sVar12 = sVar12 + 2;
      uVar2 = *(int *)((int)param_5 + iVar3 + 4) + *(int *)((int)param_5 + iVar1 + 0xc);
      sVar11 = sVar9;
      if ((int)sVar12 < (int)sVar9) {
        if ((param_7 & 1) == 0) {
          do {
            uVar5 = *(uint *)((int)param_5 + sVar11 * 8 + -4);
            puVar6 = (undefined4 *)((int)param_5 + sVar11 * 8 + -8);
            puVar8 = (undefined4 *)(sVar11 * 8 + (int)param_5);
            sVar10 = sVar11 - 1;
            if ((uVar5 < uVar2) || (uVar5 == uVar2)) goto LAB_0020f38e;
            uVar4 = puVar6[1];
            *puVar8 = *puVar6;
            puVar8[1] = uVar4;
            sVar11 = sVar10;
          } while (sVar10 != sVar12);
        }
        else {
          do {
            puVar6 = (undefined4 *)((int)param_5 + sVar11 * 8 + -8);
            puVar8 = (undefined4 *)(sVar11 * 8 + (int)param_5);
            sVar10 = sVar11 - 1;
            if (*(uint *)((int)param_5 + sVar11 * 8 + -4) < uVar2) goto LAB_0020f38e;
            uVar4 = puVar6[1];
            *puVar8 = *puVar6;
            puVar8[1] = uVar4;
            sVar11 = sVar10;
          } while (sVar12 != sVar10);
        }
        sVar11 = sVar12;
      }
LAB_0020f38e:
      sVar9 = sVar9 + 1;
      *(undefined2 *)((int)param_5 + sVar11 * 8) = 0xffff;
      *(uint *)((int)param_5 + sVar11 * 8 + 4) = uVar2;
      *(short *)((int)param_5 + sVar11 * 8 + 2) = (short)sVar12 + -2;
    } while ((int)sVar12 < (int)(param_3 * 2 + -1));
  }
  iVar3 = FUN_0020ede8(param_2,param_5,(param_3 - 1) * 2,param_7,param_4);
  if (iVar3 < 0) {
    av_log(param_1,0x10,"Error building tree\n");
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
