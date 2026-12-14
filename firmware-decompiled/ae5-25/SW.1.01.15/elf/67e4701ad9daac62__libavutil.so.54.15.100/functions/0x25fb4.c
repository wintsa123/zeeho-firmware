// 功能：实现 av_opt_set_video_rate：设置、写入或发送数据；调用 av_opt_find2、av_log、VectorSignedToFloat、llrint，使用字符串 "The value set by option \'%s\' is not a video…"，并访问全局量 LAB_0002617c，按多分支选择处理路径。
// 名称：av_opt_set_video_rate
// 地址：0x25fb4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_set_video_rate
          (undefined4 param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  double *pdVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  longlong lVar9;
  int local_40;
  int local_3c [2];

  puVar2 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,&local_40);
  if ((puVar2 == (undefined4 *)0x0) || (local_40 == 0)) {
LAB_0002617c:
    uVar4 = 0xabafb008;
  }
  else {
    if (puVar2[3] != 0x56524154) {
      av_log(param_1,0x10,"The value set by option \'%s\' is not a video rate.\n",*puVar2);
      return 0xffffffea;
    }
    fVar1 = param_4;
    if (0 < (int)param_4) {
      fVar1 = param_3;
    }
    if (0 < (int)fVar1) {
      dVar8 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
      puVar2 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,local_3c);
      if ((puVar2 == (undefined4 *)0x0) || (local_3c[0] == 0)) goto LAB_0002617c;
      if ((puVar2[10] & 0x80) == 0) {
        iVar5 = puVar2[2];
        uVar3 = puVar2[3];
        pdVar6 = (double *)(local_3c[0] + iVar5);
        if (uVar3 == 0) {
          dVar7 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
          dVar8 = dVar8 / dVar7;
          if (((dVar8 < -1.5) || (4294967295.5 < dVar8)) ||
             (lVar9 = llrint(dVar8 * 256.0), (char)lVar9 != '\0')) {
            av_log(param_1,0x10,
                   "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",
                   *puVar2,dVar8,*puVar2);
            return 0xffffffde;
          }
          goto LAB_000260ec;
        }
        dVar7 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
        if ((*(double *)(puVar2 + 8) * dVar7 < dVar8) || (dVar8 < dVar7 * *(double *)(puVar2 + 6)))
        {
          av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*puVar2,
                 dVar8 / dVar7,*puVar2);
          return 0xffffffde;
        }
        if (uVar3 < 7) {
          switch(uVar3) {
          case 1:
switchD_00026080_caseD_1:
            dVar8 = dVar8 / dVar7;
LAB_000260ec:
            lVar9 = llrint(dVar8);
            *(int *)(local_3c[0] + iVar5) = (int)lVar9;
            return 0;
          case 2:
switchD_00026080_caseD_2:
            dVar8 = (double)llrint(dVar8 / dVar7);
            *pdVar6 = dVar8;
            return 0;
          case 3:
            *pdVar6 = dVar8 / dVar7;
            return 0;
          case 4:
            *(float *)pdVar6 = (float)(dVar8 / dVar7);
            return 0;
          case 6:
            *(float *)(local_3c[0] + iVar5) = param_3;
            *(float *)((int)pdVar6 + 4) = param_4;
            return 0;
          }
        }
        else {
          if (uVar3 == 0x44555220) goto switchD_00026080_caseD_2;
          if (uVar3 < 0x44555221) {
            if (uVar3 == 0x43484c41) goto switchD_00026080_caseD_2;
          }
          else if ((uVar3 == 0x50464d54) || (uVar3 == 0x53464d54)) goto switchD_00026080_caseD_1;
        }
      }
    }
    uVar4 = 0xffffffea;
  }
  return uVar4;
}
