// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000406dc、av_log、VectorShiftRight、av_gcd、FUN_0007d824，使用字符串 "Sync level %u "，并访问全局量 LAB_000407d2，根据条件分支处理。
// 名称：FUN_0003e0f8
// 地址：0x3e0f8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e0f8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined4 uStack_34;

  FUN_000406dc(param_2,param_1,2);
  piVar3 = *(int **)(param_1 + 0x10);
  *(int *)(param_2 + 0x24) = param_2;
  iVar2 = *piVar3;
  iVar8 = piVar3[1];
  *(undefined4 *)(param_2 + 0x20) = 0x3e035;
  uVar4 = *(undefined4 *)(iVar2 + 0x3c);
  *(undefined4 *)(param_2 + 0x144) = *(undefined4 *)(iVar2 + 0x38);
  *(undefined4 *)(param_2 + 0x148) = uVar4;
  uVar4 = *(undefined4 *)(iVar8 + 0x3c);
  *(undefined4 *)(param_2 + 0x27c) = *(undefined4 *)(iVar8 + 0x38);
  *(undefined4 *)(param_2 + 0x280) = uVar4;
  *(undefined4 *)(param_2 + 0x16c) = 2;
  *(undefined4 *)(param_2 + 0x140) = 2;
  *(undefined4 *)(param_2 + 0x278) = 2;
  *(undefined4 *)(param_2 + 0x13c) = 0;
  *(undefined4 *)(param_2 + 0x2a4) = 1;
  *(undefined4 *)(param_2 + 0x274) = 1;
  if (*(int *)(param_2 + 0x2ac) != 0) {
    *(undefined4 *)(param_2 + 0x278) = 0;
    *(undefined4 *)(param_2 + 0x140) = 0;
  }
  if (*(int *)(param_2 + 0x2b0) == 0) {
    *(undefined4 *)(param_2 + 0x2a4) = 0;
    *(undefined4 *)(param_2 + 0x278) = 1;
  }
  if (*(int *)(param_2 + 0xc) != 0) {
LAB_000407d2:
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 == 0) {
      *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
      av_log(param_2,0x28,"Sync level %u\n",0);
    }
    else {
      iVar9 = 0;
      iVar8 = param_2;
      do {
        iVar9 = iVar9 + 1;
        *(undefined4 *)(iVar8 + 0x160) = 0;
        *(undefined4 *)(iVar8 + 0x164) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x158) = 0;
        *(undefined4 *)(iVar8 + 0x15c) = 0x80000000;
        iVar8 = iVar8 + 0x138;
      } while (iVar9 != iVar2);
      uVar7 = 0;
      iVar9 = 0;
      *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
      iVar8 = param_2;
      do {
        iVar9 = iVar9 + 1;
        if ((*(char *)(iVar8 + 0x169) != '\x02') && (uVar7 < *(uint *)(iVar8 + 0x16c))) {
          uVar7 = *(uint *)(iVar8 + 0x16c);
        }
        iVar8 = iVar8 + 0x138;
      } while (iVar9 != iVar2);
      if ((uVar7 == 0xffffffff) || (av_log(param_2,0x28,"Sync level %u\n",uVar7), uVar7 != 0)) {
        *(uint *)(param_2 + 0x2c) = uVar7;
        return 0;
      }
    }
    *(undefined1 *)(param_2 + 0x31) = 1;
    return 0;
  }
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 != 0) {
    iVar8 = 0;
    iVar9 = 0;
    iVar6 = param_2;
    do {
      while (*(int *)(iVar6 + 0x16c) == 0) {
LAB_0004078a:
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 0x138;
        if (iVar8 == iVar2) goto LAB_000407b8;
      }
      if (iVar9 != 0) {
        iVar10 = *(int *)(iVar6 + 0x148);
        iVar5 = *(int *)(param_2 + 0x10);
        uVar11 = VectorShiftRight(CONCAT44(iVar10,iVar10),0x20);
        uVar12 = av_gcd(iVar5,iVar5 >> 0x1f,iVar10,iVar10 >> 0x1f);
        lVar13 = FUN_0007d824(iVar5,iVar5 >> 0x1f,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
        uStack_34 = (undefined4)((ulonglong)uVar11 >> 0x20);
        lVar13 = lVar13 * CONCAT44(uStack_34,iVar10);
        uVar7 = (uint)lVar13;
        iVar5 = (int)((ulonglong)lVar13 >> 0x20);
        if ((int)(-(uint)(499999 < uVar7) - iVar5) < 0 ==
            (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)(499999 < uVar7)))) {
          *(uint *)(param_2 + 0x10) = uVar7;
          iVar9 = av_gcd(iVar9,iVar9 >> 0x1f,*(int *)(iVar6 + 0x144),*(int *)(iVar6 + 0x144) >> 0x1f
                        );
          *(int *)(param_2 + 0xc) = iVar9;
          goto LAB_0004078a;
        }
        iVar9 = 1;
        uVar4 = 1000000;
        *(undefined4 *)(param_2 + 0xc) = 1;
        *(undefined4 *)(param_2 + 0x10) = 1000000;
        goto LAB_000407c2;
      }
      puVar1 = (undefined4 *)(iVar6 + 0x144);
      uVar4 = *(undefined4 *)(iVar6 + 0x148);
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0x138;
      *(undefined4 *)(param_2 + 0xc) = *puVar1;
      *(undefined4 *)(param_2 + 0x10) = uVar4;
      iVar9 = *(int *)(param_2 + 0xc);
    } while (iVar8 != iVar2);
LAB_000407b8:
    if (iVar9 != 0) {
      uVar4 = *(undefined4 *)(param_2 + 0x10);
LAB_000407c2:
      av_log(param_2,0x28,"Selected %d/%d time base\n",iVar9,uVar4);
      goto LAB_000407d2;
    }
  }
  av_log(param_2,0x10,"Impossible to set time base\n");
  return 0xffffffea;
}
