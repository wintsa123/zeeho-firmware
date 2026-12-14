// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、SBORROW4、dfb_updates_add，使用字符串 "transform_window_to_stack"，并访问全局量 LAB_00012626，根据条件分支处理。
// 名称：FUN_000125ac
// 地址：0x125ac
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_000125ac(undefined4 param_1,int param_2,int *param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (param_6 < param_5) {
    do {
      iVar5 = *(int *)(*(int *)(param_2 + 0x204) + param_5 * 4);
      iVar3 = *(int *)(iVar5 + 0x148);
      uVar7 = *(uint *)(iVar5 + 0xd0);
      iVar8 = *(int *)(iVar5 + 0xb8);
      iVar10 = *(int *)(iVar5 + 0xbc);
      if (iVar3 == 0xb4) {
LAB_00012626:
        iVar1 = *(int *)(iVar5 + 200);
        iVar3 = *(int *)(iVar5 + 0xc0);
        iVar4 = *(int *)(iVar5 + 0xc4);
      }
      else {
        if (iVar3 < 0xb5) {
          if (iVar3 == 0) goto LAB_00012626;
          if (iVar3 != 0x5a) goto LAB_00012618;
        }
        else if (iVar3 != 0x10e) {
LAB_00012618:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_bug("transform_window_to_stack","default.c",0x13e,"invalid rotation %d",
                                iVar3);
          }
          goto LAB_00012626;
        }
        iVar1 = *(int *)(iVar5 + 200);
        iVar4 = *(int *)(iVar5 + 0xc0);
        iVar3 = *(int *)(iVar5 + 0xc4);
      }
      if (iVar1 == 0xff) {
        if ((uVar7 & 3) == 0) {
          iVar11 = param_3[2];
          iVar12 = param_3[3];
          iVar1 = iVar3 + iVar8 + -1;
          local_38 = *param_3;
          bVar13 = SBORROW4(iVar11,iVar8);
          iVar3 = iVar11 - iVar8;
          if (iVar8 <= iVar11) {
            bVar13 = SBORROW4(iVar12,iVar10);
            iVar3 = iVar12 - iVar10;
          }
          iVar2 = param_3[1];
          iVar4 = iVar4 + iVar10 + -1;
          if (iVar2 <= iVar4 && (local_38 <= iVar1 && iVar3 < 0 == bVar13)) {
            if (iVar8 < local_38) {
              iVar8 = local_38;
            }
            if (iVar2 < iVar10) {
              iVar2 = iVar10;
            }
            if (iVar11 <= iVar1) {
              iVar1 = iVar11;
            }
            if (iVar12 <= iVar4) {
              iVar4 = iVar12;
            }
            goto LAB_00012732;
          }
        }
        if (((uVar7 & 6) == 6) && (-1 < (int)(uVar7 << 0x1f))) {
          iVar1 = param_3[2];
          iVar11 = param_3[3];
          iVar12 = iVar8 + *(int *)(iVar5 + 0xe0);
          iVar2 = *(int *)(iVar5 + 0xe4) + iVar10;
          bVar14 = SBORROW4(iVar2,iVar11);
          iVar3 = iVar2 - iVar11;
          bVar13 = iVar2 == iVar11;
          if (iVar2 <= iVar11) {
            bVar14 = SBORROW4(iVar12,iVar1);
            iVar3 = iVar12 - iVar1;
            bVar13 = iVar12 == iVar1;
          }
          local_38 = *param_3;
          iVar9 = iVar8 + *(int *)(iVar5 + 0xe8);
          iVar6 = param_3[1];
          iVar4 = iVar10 + *(int *)(iVar5 + 0xec);
          if (iVar6 <= iVar4 && (local_38 <= iVar9 && (bVar13 || iVar3 < 0 != bVar14))) {
            iVar8 = iVar12;
            if (iVar12 < local_38) {
              iVar8 = local_38;
            }
            if (iVar2 < iVar6) {
              iVar2 = iVar6;
            }
            if (iVar9 <= iVar1) {
              iVar1 = iVar9;
            }
            if (iVar11 <= iVar4) {
              iVar4 = iVar11;
            }
LAB_00012732:
            if (iVar8 != local_38) {
              local_30 = iVar8 + -1;
              local_34 = iVar2;
              local_2c = iVar4;
              FUN_000125ac(param_1,param_2,&local_38,param_4,param_5 + -1,param_6);
            }
            local_34 = param_3[1];
            if (local_34 != iVar2) {
              local_38 = *param_3;
              local_30 = param_3[2];
              local_2c = iVar2 + -1;
              FUN_000125ac(param_1,param_2,&local_38,param_4,param_5 + -1,param_6);
            }
            local_30 = param_3[2];
            if (local_30 != iVar1) {
              local_38 = iVar1 + 1;
              local_34 = iVar2;
              local_2c = iVar4;
              FUN_000125ac(param_1,param_2,&local_38,param_4,param_5 + -1,param_6);
            }
            local_2c = param_3[3];
            if (local_2c == iVar4) {
              return;
            }
            local_38 = *param_3;
            local_30 = param_3[2];
            local_34 = iVar4 + 1;
            FUN_000125ac(param_1,param_2,&local_38,param_4,param_5 + -1,param_6);
            return;
          }
        }
      }
      param_5 = param_5 + -1;
    } while (param_6 != param_5);
  }
  dfb_updates_add(param_2 + 8,param_3);
  return;
}
