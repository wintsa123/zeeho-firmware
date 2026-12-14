// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000303b0、SBORROW4、memmove，操作全局量 LAB_0003600e、LAB_0003610a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035fd0
// 地址：0x35fd0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00035fd0(byte *param_1,int param_2,int param_3,byte *param_4,int param_5,int param_6,
                int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  bool bVar10;

  if ((param_3 <= param_2 || param_2 < 0) || (*(int *)(param_1 + 4) < param_3)) {
    return -1;
  }
  param_3 = param_3 - param_2;
  pbVar7 = param_1 + param_2 * 2 + 200;
  iVar9 = param_6;
  if (param_6 == 0) {
    iVar1 = 0;
    iVar3 = 0;
    if (param_3 != 1) goto LAB_0003600e;
LAB_0003610a:
    iVar3 = iVar1 + *(short *)(param_1 + param_2 * 2 + 200) + 1;
    if (param_5 < iVar3) {
      return -2;
    }
    pbVar5 = param_4 + 1;
    *param_4 = *param_1 & 0xfc;
  }
  else {
    if (*(short *)(pbVar7 + (param_3 + 0x7fffffff) * 2) < 0xfc) {
      iVar1 = 1;
    }
    else {
      iVar1 = 2;
    }
    iVar3 = iVar1;
    if (param_3 == 1) goto LAB_0003610a;
LAB_0003600e:
    if (param_3 != 2) {
      if (param_6 != 0) {
        if (*(short *)(pbVar7 + (param_3 + 0x7fffffff) * 2) < 0xfc) {
          iVar9 = 1;
        }
        else {
          iVar9 = 2;
        }
      }
      goto LAB_00036020;
    }
    iVar2 = (int)*(short *)(pbVar7 + 2);
    iVar1 = (int)*(short *)(param_1 + param_2 * 2 + 200);
    if (iVar2 == iVar1) {
      iVar3 = iVar3 + iVar2 * 2 + 1;
      if (param_5 < iVar3) {
        return -2;
      }
      pbVar5 = param_4 + 1;
      *param_4 = *param_1 & 0xfc | 1;
    }
    else {
      iVar4 = iVar2 + iVar1 + 2;
      if (0xfb < iVar1) {
        iVar4 = iVar2 + iVar1 + 3;
      }
      iVar3 = iVar3 + iVar4;
      if (param_5 < iVar3) {
        return -2;
      }
      *param_4 = *param_1 & 0xfc | 2;
      iVar1 = FUN_000303b0((int)*(short *)(param_1 + param_2 * 2 + 200),param_4 + 1);
      pbVar5 = param_4 + 1 + iVar1;
    }
  }
  bVar10 = param_7 != 0;
  iVar1 = 0;
  if (bVar10) {
    iVar1 = param_5 - iVar3;
  }
  if ((bVar10 && param_5 != iVar3) && iVar1 < 0 == (bVar10 && SBORROW4(param_5,iVar3))) {
    if (param_6 != 0) {
      if (*(short *)(pbVar7 + (param_3 + 0x7fffffff) * 2) < 0xfc) {
        iVar9 = 1;
      }
      else {
        iVar9 = 2;
      }
    }
    if (param_3 != 1) {
LAB_00036020:
      iVar3 = (int)*(short *)(param_1 + param_2 * 2 + 200);
      iVar1 = 1;
      pbVar5 = pbVar7;
LAB_00036032:
      pbVar5 = pbVar5 + 2;
      iVar1 = iVar1 + 1;
      if (*(short *)pbVar5 == iVar3) goto LAB_0003602c;
      iVar9 = iVar9 + 2;
      iVar1 = 0;
      pbVar5 = pbVar7;
      while( true ) {
        iVar1 = iVar1 + 1;
        if (iVar3 < 0xfc) {
          iVar2 = 1;
        }
        else {
          iVar2 = 2;
        }
        iVar9 = iVar9 + iVar3 + iVar2;
        if (param_3 + -1 <= iVar1) break;
        pbVar5 = pbVar5 + 2;
        iVar3 = (int)*(short *)pbVar5;
      }
      iVar3 = iVar9 + *(short *)(pbVar7 + (param_3 + 0x7fffffff) * 2);
      if (param_5 < iVar3) {
        return -2;
      }
      pbVar5 = param_4 + 2;
      *param_4 = *param_1 | 3;
      param_4[1] = (byte)param_3 | 0x80;
      if (param_7 != 0) {
        iVar9 = param_5 - iVar3;
        if (iVar9 != 0) {
          bVar10 = true;
          goto LAB_0003617a;
        }
        goto LAB_000361d6;
      }
      goto LAB_00036090;
    }
    iVar3 = (int)*(short *)(param_1 + param_2 * 2 + 200);
LAB_0003614a:
    iVar3 = param_3 * iVar3 + iVar9 + 2;
    if (param_5 < iVar3) {
      return -2;
    }
    pbVar5 = param_4 + 2;
    *param_4 = *param_1 | 3;
    param_4[1] = (byte)param_3;
    if ((param_7 != 0) && (iVar9 = param_5 - iVar3, iVar9 != 0)) {
      bVar10 = false;
LAB_0003617a:
      pbVar6 = param_4 + 2;
      param_4[1] = param_4[1] | 0x40;
      iVar1 = (iVar9 + -1) / 0xff;
      if (0xff < iVar9) {
        iVar3 = 0;
        pbVar5 = pbVar6;
        do {
          iVar3 = iVar3 + 1;
          *pbVar5 = 0xff;
          pbVar5 = pbVar5 + 1;
        } while (iVar3 < iVar1);
        iVar3 = iVar1;
        if (iVar9 < 0x100) {
          iVar3 = 1;
        }
        pbVar6 = pbVar6 + iVar3;
      }
      pbVar5 = pbVar6 + 1;
      *pbVar6 = (char)iVar1 + (char)(iVar9 + -1);
      iVar3 = param_5;
      if (bVar10) {
LAB_000361d6:
        if (param_3 != 1) {
LAB_00036090:
          pbVar6 = pbVar7;
          do {
            pbVar8 = pbVar6 + 2;
            iVar9 = FUN_000303b0((int)*(short *)pbVar6,pbVar5);
            pbVar5 = pbVar5 + iVar9;
            pbVar6 = pbVar8;
          } while (pbVar7 + (param_3 + -1) * 2 != pbVar8);
        }
      }
    }
  }
  if (param_6 != 0) {
    iVar9 = FUN_000303b0((int)*(short *)(pbVar7 + (param_3 + 0x7fffffff) * 2),pbVar5);
    pbVar5 = pbVar5 + iVar9;
  }
  param_1 = param_1 + param_2 * 4 + 4;
  pbVar6 = pbVar7;
  do {
    param_1 = param_1 + 4;
    memmove(pbVar5,*(void **)param_1,(int)*(short *)pbVar6);
    pbVar8 = pbVar6 + 2;
    pbVar5 = pbVar5 + *(short *)pbVar6;
    pbVar6 = pbVar8;
  } while (pbVar7 + param_3 * 2 != pbVar8);
  if (param_7 == 0) {
    return iVar3;
  }
  if (param_4 + param_5 <= pbVar5) {
    return iVar3;
  }
  do {
    pbVar7 = pbVar5 + 1;
    *pbVar5 = 0;
    pbVar5 = pbVar7;
  } while (param_4 + param_5 != pbVar7);
  return iVar3;
LAB_0003602c:
  if (param_3 <= iVar1) goto LAB_0003614a;
  goto LAB_00036032;
}
