// 功能：实现 av_set_q：设置、写入或发送数据；调用 av_opt_find、av_opt_find2、VectorSignedToFloat、llrint、av_log，使用字符串 "Value %f for parameter \'%s\' is not a valid …"，按多分支选择处理路径，读写参数对象字段。
// 名称：av_set_q
// 地址：0x28820
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_set_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  double *pdVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  longlong lVar8;
  int local_34 [2];

  uVar1 = av_opt_find(param_1,param_2,0,0,0);
  puVar2 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,0,local_34);
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  if (local_34[0] == 0) {
    return 0;
  }
  if ((int)(puVar2[10] << 0x18) < 0) {
    return 0;
  }
  iVar4 = puVar2[2];
  uVar3 = puVar2[3];
  pdVar5 = (double *)(local_34[0] + iVar4);
  dVar7 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  if (uVar3 == 0) {
    dVar6 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = dVar7 / dVar6;
    if (((dVar7 < -1.5) || (4294967295.5 < dVar7)) ||
       (lVar8 = llrint(dVar7 * 256.0), (char)lVar8 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",*puVar2,
             dVar7,*puVar2);
      return 0;
    }
  }
  else {
    dVar6 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    if ((*(double *)(puVar2 + 8) * dVar6 < dVar7) || (dVar7 < dVar6 * *(double *)(puVar2 + 6))) {
      av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*puVar2,
             dVar7 / dVar6,*puVar2);
      return 0;
    }
    if (uVar3 < 7) {
      switch(uVar3) {
      case 1:
        goto switchD_000288ba_caseD_1;
      case 2:
        goto switchD_000288ba_caseD_2;
      case 3:
        *pdVar5 = dVar7 / dVar6;
        return uVar1;
      case 4:
        *(float *)pdVar5 = (float)(dVar7 / dVar6);
        return uVar1;
      default:
        return 0;
      case 6:
        *(undefined4 *)(local_34[0] + iVar4) = param_3;
        *(float *)((int)pdVar5 + 4) = param_4;
        return uVar1;
      }
    }
    if (uVar3 == 0x44555220) {
switchD_000288ba_caseD_2:
      dVar7 = (double)llrint(dVar7 / dVar6);
      *pdVar5 = dVar7;
      return uVar1;
    }
    if (uVar3 < 0x44555221) {
      if (uVar3 != 0x43484c41) {
        return 0;
      }
      goto switchD_000288ba_caseD_2;
    }
    if ((uVar3 != 0x50464d54) && (uVar3 != 0x53464d54)) {
      return 0;
    }
switchD_000288ba_caseD_1:
    dVar7 = dVar7 / dVar6;
  }
  lVar8 = llrint(dVar7);
  *(int *)(local_34[0] + iVar4) = (int)lVar8;
  return uVar1;
}
