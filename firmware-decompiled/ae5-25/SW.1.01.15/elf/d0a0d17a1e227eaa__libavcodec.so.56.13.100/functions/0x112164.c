// 功能：内部函数：中止执行流程或报告断言失败；调用 av_packet_get_side_data、FUN_0010fc38、FUN_00112020、SBORROW4、FUN_00110b98，使用字符串 "no frame! "，并访问全局量 LAB_001122f8，根据条件分支处理。
// 名称：FUN_00112164
// 地址：0x112164
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00112164(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined4 local_2c [2];

  iVar8 = *(int *)(param_4 + 0x1c);
  iVar7 = *(int *)(param_1 + 0x3c);
  uVar5 = *(undefined4 *)(param_1 + 0x58);
  pcVar9 = *(char **)(param_4 + 0x18);
  *(undefined4 *)(iVar7 + 0xeb8) = 0;
  *(undefined4 *)(iVar7 + 0xec8) = uVar5;
  iVar3 = 0;
  if (iVar8 != 0) {
    if (*(int *)(iVar7 + 0x66cc0) != 0) {
      iVar3 = av_packet_get_side_data(param_4,1);
      if (iVar3 != 0) {
        uVar5 = av_packet_get_side_data(param_4,1,local_2c);
        uVar13 = FUN_0010fc38(uVar5,local_2c[0]);
        if ((int)uVar13 != 0) {
          FUN_00112020(iVar7,uVar5,(int)((ulonglong)uVar13 >> 0x20));
        }
      }
      bVar12 = *(int *)(iVar7 + 0x66cc0) != 0;
      iVar3 = 0;
      if (bVar12) {
        iVar3 = iVar8 + -8;
      }
      if ((((((bVar12 && iVar8 != 8) && iVar3 < 0 == (bVar12 && SBORROW4(iVar8,8))) &&
            (*pcVar9 == '\x01')) && (pcVar9[2] == '\0')) &&
          (((pcVar9[4] & 0xfcU) == 0xfc && ((pcVar9[5] & 0x1fU) != 0)))) &&
         ((pcVar9[8] == 'g' && (iVar3 = FUN_0010fc38(pcVar9,iVar8), iVar3 != 0)))) {
        iVar3 = FUN_00112020(iVar7,pcVar9,iVar8);
        return iVar3;
      }
    }
    iVar3 = FUN_00110b98(iVar7,pcVar9,iVar8,0);
    if (iVar3 < 0) {
      return -0x41444e49;
    }
    if (*(int *)(iVar7 + 0x60c) != 0) {
      if (*(int *)(param_1 + 0x5c) << 0x10 < 0) {
LAB_001122f8:
        if (*(int *)(iVar7 + 0x66c84) == 0 || *(int *)(iVar7 + 0x66c74) < *(int *)(iVar7 + 0x66c84))
        goto LAB_001122c2;
        FUN_0010fe2c(iVar7,1);
      }
      FUN_0013a774(iVar7,0);
      iVar4 = *(int *)(iVar7 + 0x89120);
      *param_3 = 0;
      if ((iVar4 != 0) && (*(int *)(iVar4 + 0x860) != 0)) {
        iVar4 = FUN_00110514(iVar7,param_2);
        if (iVar4 < 0) {
          return iVar4;
        }
        iVar4 = *(int *)(iVar7 + 0x89120);
        uVar5 = *(undefined4 *)(iVar7 + 0x538);
        *param_3 = 1;
        FUN_0027f018(*(undefined4 *)(iVar7 + 4),param_2,uVar5,*(undefined4 *)(iVar4 + 0x608),
                     *(undefined4 *)(iVar4 + 0x5f0),iVar4 + 0x5fc,iVar7 + 0xec0,
                     *(undefined4 *)(iVar7 + 0x66c88),*(undefined4 *)(iVar7 + 0x66c84),
                     *(undefined4 *)(iVar7 + 0x66c8c),1);
      }
LAB_001122c2:
      if (iVar3 == 0) {
        if (10 < iVar8) {
          iVar8 = 1;
        }
      }
      else if (iVar3 + 9 < iVar8) {
        iVar8 = iVar3;
      }
      return iVar8;
    }
    if (*(int *)(iVar7 + 0x66cac) != 10) {
      if (-1 < *(int *)(param_1 + 0x5c) << 0x10) {
        if (7 < *(int *)(param_1 + 0x358)) {
          return iVar8;
        }
        if (((iVar8 < 4) || (*pcVar9 != 'Q')) ||
           ((pcVar9[1] != '2' || ((pcVar9[2] != '6' || (pcVar9[3] != '4')))))) {
          av_log(param_1,0x10,"no frame!\n");
          return -0x41444e49;
        }
        return iVar8;
      }
      goto LAB_001122f8;
    }
    if (iVar8 < iVar3) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","buf_index <= buf_size","libavcodec/h264.c",0x75f)
      ;
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  iVar8 = 0;
  piVar11 = (int *)(iVar7 + 0x8909c);
  iVar6 = *(int *)(iVar7 + 0x8909c);
  iVar4 = *(int *)(iVar7 + 0x89098);
  *(undefined4 *)(iVar7 + 0x60c) = 0;
  *(undefined4 *)(&DAT_0002afd0 + iVar7) = 0;
  if (iVar6 == 0) {
    iVar8 = 0;
    iVar6 = iVar4;
LAB_001121e8:
    if (iVar6 != 0) goto LAB_001121ee;
  }
  else {
    iVar10 = 1;
    do {
      if ((*(int *)(iVar6 + 0x54) != 0) || (*(int *)(iVar6 + 0x634) != 0)) {
        iVar6 = *(int *)(iVar7 + (iVar8 + 0x22426) * 4);
        goto LAB_001121e8;
      }
      piVar1 = (int *)(iVar4 + 0x62c);
      piVar2 = (int *)(iVar6 + 0x62c);
      if (*piVar2 < *piVar1) {
        iVar4 = iVar6;
      }
      piVar11 = piVar11 + 1;
      iVar6 = *piVar11;
      if (*piVar2 < *piVar1) {
        iVar8 = iVar10;
      }
      iVar10 = iVar10 + 1;
    } while (iVar6 != 0);
    if (*(int *)(iVar7 + (iVar8 + 0x22426) * 4) == 0) goto LAB_00112200;
LAB_001121ee:
    piVar11 = (int *)(iVar7 + (iVar8 + 0x22426) * 4);
    do {
      piVar1 = piVar11 + 1;
      *piVar11 = *piVar1;
      piVar11 = piVar11 + 1;
    } while (*piVar1 != 0);
  }
  if (iVar4 == 0) {
    return iVar3;
  }
LAB_00112200:
  *(uint *)(iVar4 + 0x85c) = *(uint *)(iVar4 + 0x85c) & 0xfffffffb;
  iVar8 = FUN_00110514(iVar7,param_2);
  if (iVar8 < 0) {
    return iVar8;
  }
  *param_3 = 1;
  return iVar3;
}
