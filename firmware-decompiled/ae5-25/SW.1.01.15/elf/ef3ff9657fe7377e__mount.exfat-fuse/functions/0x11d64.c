// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00015138、CARRY4、FUN_00012684、index、FUN_00011a2c，使用字符串 "no references, node changes can be lost"，并访问全局量 LAB_00011e20，根据条件分支处理。
// 名称：FUN_00011d64
// 地址：0x11d64
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_00011d64(undefined4 *param_1,int *param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  longlong lVar12;
  uint local_38;
  uint uStack_34;

  uVar5 = param_2[0xc];
  uVar6 = param_2[0xd];
  uVar9 = (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d);
  iVar7 = (int)uVar9 >> 0x1f;
  uVar1 = FUN_00015138((uVar5 - 1) + uVar9,
                       (uVar6 - 1) + (uint)(uVar5 != 0) + iVar7 + (uint)CARRY4(uVar5 - 1,uVar9),
                       uVar9,iVar7);
  uVar9 = FUN_00015138((param_3 - 1) + uVar9,
                       (param_4 - 1) + (uint)(param_3 != 0) +
                       iVar7 + (uint)CARRY4(param_3 - 1,uVar9),uVar9,iVar7);
  if ((param_2[4] == 0) && (*param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00012684("no references, node changes can be lost");
  }
  if (uVar6 == param_4 && uVar5 == param_3) {
    return 0;
  }
  if (uVar1 < uVar9) {
    if (param_2[10] == 0) {
      uVar5 = param_2[5];
      if (uVar5 != 0) {
        pcVar2 = "non-zero pointer index (%u)";
LAB_00011e20:
                    /* WARNING: Subroutine does not return */
        FUN_00012684(pcVar2,uVar5);
      }
      uVar5 = FUN_00011a2c(param_1);
      if ((uVar5 < 2) || (*(uint *)(param_1[1] + 0x5c) <= uVar5 - 2)) {
        return -0x1c;
      }
      iVar7 = 1;
      param_2[10] = uVar5;
      param_2[6] = uVar5;
      *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) | 1;
    }
    else {
      uVar5 = FUN_00011ba8(param_1,param_2,uVar1 - 1);
      if ((uVar5 < 2) || (*(uint *)(param_1[1] + 0x5c) <= uVar5 - 2)) {
        pcVar2 = "invalid cluster 0x%x while growing";
        goto LAB_00011e14;
      }
      iVar7 = 0;
    }
    for (; uVar9 - uVar1 != iVar7; iVar7 = iVar7 + 1) {
      uVar6 = FUN_00011a2c(param_1,uVar5 + 1);
      if ((uVar6 < 2) || (*(uint *)(param_1[1] + 0x5c) <= uVar6 - 2)) {
        if (iVar7 == 0) {
          return -0x1c;
        }
        FUN_00011bec(param_1,param_2,uVar1 + iVar7,iVar7);
        return -0x1c;
      }
      if (uVar6 == uVar5 - 1) {
        if (-1 < (int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1f)) goto LAB_00011ee0;
      }
      else {
        if ((int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1f) < 0) {
          uVar4 = param_2[10];
          while (uVar4 < uVar5) {
            uVar4 = uVar4 + 1;
            iVar8 = FUN_00011ab0(param_1);
            if (iVar8 == 0) {
              return -5;
            }
          }
          *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) & 0xfa | 4;
        }
LAB_00011ee0:
        iVar8 = FUN_00011ab0(param_1,uVar5,uVar6);
        if (iVar8 == 0) {
          return -5;
        }
      }
      uVar5 = uVar6;
    }
    if ((-1 < (int)((uint)*(byte *)((int)param_2 + 0x2f) << 0x1f)) &&
       (iVar7 = FUN_00011ab0(param_1,uVar5,0xffffffff), iVar7 == 0)) {
      return -5;
    }
  }
  else if ((uVar9 < uVar1) &&
          (iVar7 = FUN_00011bec(param_1,param_2,uVar1,uVar1 - uVar9), iVar7 != 0)) {
    return iVar7;
  }
  if (param_5 != '\0') {
    uVar1 = param_2[0xc];
    uVar9 = param_2[0xd];
    bVar10 = param_4 <= uVar9;
    if (uVar9 == param_4) {
      bVar10 = param_3 <= uVar1;
    }
    if (!bVar10) {
      iVar7 = (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d);
      uVar5 = uVar1 | iVar7 - 1U;
      local_38 = uVar5 + 1;
      uStack_34 = (uVar9 | (int)(iVar7 - 1U) >> 0x1f) + (uint)(0xfffffffe < uVar5);
      uVar3 = FUN_00015138(uVar1,uVar9,iVar7,iVar7 >> 0x1f);
      uVar5 = FUN_00011ba8(param_1,param_2,uVar3);
      if ((1 < uVar5) && (iVar7 = param_1[1], uVar5 - 2 < *(uint *)(iVar7 + 0x5c))) {
        bVar10 = param_4 <= uStack_34;
        if (uStack_34 == param_4) {
          bVar10 = param_3 <= local_38;
        }
        uVar6 = param_3;
        if (!bVar10) {
          uVar6 = local_38;
        }
        lVar11 = FUN_00011b10(param_1,uVar5);
        iVar8 = uVar6 - uVar1;
        iVar7 = (1 << *(sbyte *)(iVar7 + 0x6c)) << *(sbyte *)(iVar7 + 0x6d);
        FUN_00015138(uVar1,uVar9,iVar7,iVar7 >> 0x1f);
        lVar11 = lVar11 + CONCAT44(extraout_r3,extraout_r2);
        lVar12 = lVar11;
        iVar7 = FUN_0001235a(*param_1,param_1[0x15],iVar8);
        if (-1 < iVar7) {
          while( true ) {
            bVar10 = param_4 <= uStack_34;
            if (uStack_34 == param_4) {
              bVar10 = param_3 <= local_38;
            }
            if (bVar10) goto LAB_00011e6a;
            uVar5 = FUN_00011b3c(param_1,param_2,uVar5,uStack_34,lVar12);
            if ((uVar5 < 2) || (iVar7 = param_1[1], *(uint *)(iVar7 + 0x5c) <= uVar5 - 2)) {
              pcVar2 = "invalid cluster 0x%x after allocation";
              goto LAB_00011e20;
            }
            iVar8 = (1 << *(sbyte *)(iVar7 + 0x6c)) << (uint)*(byte *)(iVar7 + 0x6d);
            lVar11 = FUN_00011b10(param_1,uVar5);
            lVar12 = lVar11;
            iVar7 = FUN_0001235a(*param_1,param_1[0x15],iVar8);
            if (iVar7 < 0) break;
            uVar1 = (1 << *(sbyte *)(param_1[1] + 0x6c)) << *(sbyte *)(param_1[1] + 0x6d);
            bVar10 = CARRY4(local_38,uVar1);
            local_38 = local_38 + uVar1;
            uStack_34 = uStack_34 + ((int)uVar1 >> 0x1f) + (uint)bVar10;
          }
        }
        FUN_000126dc("failed to erase %zu bytes at %lld",iVar8,(int)lVar11,
                     (int)((ulonglong)lVar11 >> 0x20));
        return -5;
      }
      pcVar2 = "invalid cluster 0x%x while erasing";
LAB_00011e14:
      FUN_000126dc(pcVar2,uVar5);
      return -5;
    }
  }
LAB_00011e6a:
  FUN_00013cec(param_2);
  param_2[0xc] = param_3;
  param_2[0xd] = param_4;
  *(byte *)((int)param_2 + 0x2f) = *(byte *)((int)param_2 + 0x2f) | 4;
  return 0;
}
