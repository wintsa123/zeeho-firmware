// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、SBORROW4、fusion_vector_move、dfb_wm_dispatch_WindowRestack、FUN_000140b0，使用字符串 "get_priority"，并访问全局量 DAT_00016f54，根据条件分支处理。
// 名称：FUN_00014308
// 地址：0x14308
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00014308(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;

  iVar7 = *(int *)(param_3 + 8);
  if (*(uint *)(param_2 + 0xcc) == param_6) {
    iVar3 = *(int *)(param_3 + 0xc);
  }
  else {
    *(uint *)(param_2 + 0xcc) = param_6;
    if (param_6 < 3) {
      iVar3 = *(int *)(&DAT_00016f54 + param_6 * 4);
    }
    else if ((*direct_config & 8) == 0) {
      direct_messages_bug("get_priority","default.c",0x15d,"unknown stacking class");
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
    }
    *(int *)(param_3 + 0xc) = iVar3;
  }
  iVar2 = *(int *)(iVar7 + 0x204);
  iVar8 = *(int *)(iVar7 + 0x208);
  iVar9 = iVar8 + -1;
  if (iVar9 < 0) {
    iVar6 = -0x20000000;
    if (param_4 == 0) {
      if (param_5 != 0) {
        param_5 = iVar9;
      }
      iVar6 = -0x20000000;
      goto LAB_000143d8;
    }
LAB_00014444:
    param_5 = param_5 + -0x20000000;
    if (-1 < param_5) {
LAB_00014392:
      if (iVar8 <= param_5) goto LAB_00014436;
      if (param_5 == 0) goto LAB_000143b6;
      goto LAB_0001439e;
    }
LAB_0001444c:
    param_5 = 0;
  }
  else {
    piVar10 = (int *)(iVar2 + iVar8 * 4);
    piVar5 = piVar10;
    iVar6 = iVar9;
    do {
      piVar5 = piVar5 + -1;
      if (param_2 == *piVar5) goto joined_r0x00014374;
      bVar11 = iVar6 != 0;
      iVar6 = iVar6 + -1;
    } while (bVar11);
    iVar6 = -0x20000000;
joined_r0x00014374:
    iVar4 = iVar9;
    if (param_4 != 0) {
      do {
        piVar10 = piVar10 + -1;
        if (param_4 == *piVar10) {
          if (param_5 < 1) goto LAB_00014454;
          if (iVar6 < iVar4) {
            iVar4 = iVar4 + -1;
          }
          goto LAB_0001438e;
        }
        bVar11 = iVar4 != 0;
        iVar4 = iVar4 + -1;
      } while (bVar11);
      if (0 < param_5) goto LAB_00014444;
      iVar4 = -0x20000000;
LAB_00014454:
      bVar11 = param_5 != 0;
      iVar1 = 0;
      if (bVar11) {
        iVar1 = iVar6 - iVar4;
      }
      if ((bVar11 && iVar6 != iVar4) && iVar1 < 0 == (bVar11 && SBORROW4(iVar6,iVar4))) {
        iVar4 = iVar4 + 1;
      }
LAB_0001438e:
      param_5 = param_5 + iVar4;
      if (param_5 < 0) goto LAB_0001444c;
      goto LAB_00014392;
    }
    if (param_5 == 0) goto LAB_000143b6;
LAB_00014436:
    param_5 = iVar9;
    if (iVar9 < 1) goto LAB_000143d8;
LAB_0001439e:
    do {
      iVar8 = param_5;
      if (param_5 <= iVar6) {
        iVar8 = param_5 + -1;
      }
    } while ((iVar3 < *(int *)(*(int *)(*(int *)(iVar2 + iVar8 * 4) + 0x188) + 0xc)) &&
            (param_5 = param_5 + -1, param_5 != 0));
  }
LAB_000143b6:
  if (param_5 < iVar9) {
    do {
      iVar8 = param_5;
      if (iVar6 <= param_5) {
        iVar8 = param_5 + 1;
      }
    } while ((*(int *)(*(int *)(*(int *)(iVar2 + iVar8 * 4) + 0x188) + 0xc) < iVar3) &&
            (param_5 = param_5 + 1, param_5 != iVar9));
  }
LAB_000143d8:
  if (iVar6 != param_5) {
    fusion_vector_move(iVar7 + 0x200,iVar6,param_5);
    dfb_wm_dispatch_WindowRestack(*param_1,param_2,param_5);
    FUN_000140b0(param_2,*(undefined4 *)(param_3 + 8),0,0,param_5 < iVar6,0,0);
  }
  return 0;
}
