// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_00018700，操作全局量 LAB_00018588、LAB_0001853e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018388
// 地址：0x18388
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00018388(undefined4 param_1,uint param_2,double *param_3)

{
  double *pdVar1;
  double *pdVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  double dVar7;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;

  dVar5 = (double)CONCAT44(param_2,param_1);
  uVar3 = param_2 & 0x7fffffff;
  if (uVar3 < 0x400f6a7b) {
    if ((param_2 & 0xfffff) != 0x921fb) {
      if (0x4002d97c < uVar3) {
        if ((int)param_2 < 0) {
          dVar6 = dVar5 + 3.1415926534682512 + 1.2154201013012384e-10;
          *param_3 = dVar6;
          param_3[1] = ((dVar5 + 3.1415926534682512) - dVar6) + 1.2154201013012384e-10;
          return -2;
        }
        dVar6 = (dVar5 - 3.1415926534682512) - 1.2154201013012384e-10;
        *param_3 = dVar6;
        param_3[1] = ((dVar5 - 3.1415926534682512) - dVar6) - 1.2154201013012384e-10;
        return 2;
      }
      if ((int)param_2 < 0) {
        dVar6 = dVar5 + 1.5707963267341256 + 6.077100506506192e-11;
        *param_3 = dVar6;
        param_3[1] = ((dVar5 + 1.5707963267341256) - dVar6) + 6.077100506506192e-11;
        return -1;
      }
      dVar6 = (dVar5 - 1.5707963267341256) - 6.077100506506192e-11;
      *param_3 = dVar6;
      param_3[1] = ((dVar5 - 1.5707963267341256) - dVar6) - 6.077100506506192e-11;
      return 1;
    }
  }
  else if (uVar3 < 0x401c463c) {
    if (uVar3 < 0x4015fdbd) {
      if (uVar3 != 0x4012d97c) {
        if ((int)param_2 < 0) {
          dVar6 = dVar5 + 4.712388980202377 + 1.8231301519518578e-10;
          *param_3 = dVar6;
          param_3[1] = ((dVar5 + 4.712388980202377) - dVar6) + 1.8231301519518578e-10;
          return -3;
        }
        dVar6 = (dVar5 - 4.712388980202377) - 1.8231301519518578e-10;
        *param_3 = dVar6;
        param_3[1] = ((dVar5 - 4.712388980202377) - dVar6) - 1.8231301519518578e-10;
        return 3;
      }
    }
    else if (uVar3 != 0x401921fb) {
      if ((int)param_2 < 0) {
        dVar6 = dVar5 + 6.2831853069365025 + 2.430840202602477e-10;
        *param_3 = dVar6;
        param_3[1] = ((dVar5 + 6.2831853069365025) - dVar6) + 2.430840202602477e-10;
        return -4;
      }
      dVar6 = (dVar5 - 6.2831853069365025) - 2.430840202602477e-10;
      *param_3 = dVar6;
      param_3[1] = ((dVar5 - 6.2831853069365025) - dVar6) - 2.430840202602477e-10;
      return 4;
    }
  }
  else if (0x413921fa < uVar3) {
    if (0x7fefffff < uVar3) {
      param_3[1] = dVar5 - dVar5;
      *param_3 = dVar5 - dVar5;
      return 0;
    }
    iVar4 = 2;
    dVar5 = (double)(CONCAT44(param_2,param_1) & 0xfffffffffffff | 0x4160000000000000);
    local_30 = (double)VectorSignedToFloat((int)(longlong)dVar5,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = (dVar5 - local_30) * 16777216.0;
    local_28 = (double)VectorSignedToFloat((int)(longlong)dVar5,(byte)(in_fpscr >> 0x16) & 3);
    local_20 = (dVar5 - local_28) * 16777216.0;
    pdVar2 = &local_30;
    while (pdVar1 = pdVar2 + 2, pdVar2 = pdVar2 + -1, *pdVar1 == 0.0) {
      iVar4 = iVar4 + -1;
    }
    iVar4 = FUN_00018700(&local_30,&local_40,(uVar3 >> 0x14) - 0x416,iVar4 + 1,1);
    if ((int)param_2 < 0) {
      *param_3 = -local_40;
      param_3[1] = -local_38;
      return -iVar4;
    }
    *param_3 = local_40;
    goto LAB_00018588;
  }
  dVar7 = (dVar5 * 0.6366197723675814 + 6755399441055744.0) - 6755399441055744.0;
  dVar5 = dVar5 - dVar7 * 1.5707963267341256;
  iVar4 = (int)(longlong)dVar7;
  local_38 = dVar7 * 6.077100506506192e-11;
  dVar6 = dVar5 - local_38;
  if ((int)((uVar3 >> 0x14) - ((uint)((ulonglong)dVar6 >> 0x34) & 0x7ff)) < 0x11) {
LAB_0001853e:
    *param_3 = dVar6;
    dVar6 = dVar5;
  }
  else {
    dVar6 = dVar5 - dVar7 * 6.077100506303966e-11;
    local_38 = dVar7 * 2.0222662487959506e-21 - ((dVar5 - dVar6) - dVar7 * 6.077100506303966e-11);
    if (0x31 < (int)((uVar3 >> 0x14) - ((uint)((ulonglong)(dVar6 - local_38) >> 0x34) & 0x7ff))) {
      dVar5 = dVar6 - dVar7 * 2.0222662487111665e-21;
      local_38 = dVar7 * 8.4784276603689e-32 - ((dVar6 - dVar5) - dVar7 * 2.0222662487111665e-21);
      dVar6 = dVar5 - local_38;
      goto LAB_0001853e;
    }
    *param_3 = dVar6 - local_38;
  }
  local_38 = (dVar6 - *param_3) - local_38;
LAB_00018588:
  param_3[1] = local_38;
  return iVar4;
}
