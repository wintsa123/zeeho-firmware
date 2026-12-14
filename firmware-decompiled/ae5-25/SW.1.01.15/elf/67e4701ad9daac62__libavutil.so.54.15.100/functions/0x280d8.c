// 功能：实现 av_opt_set_int：设置、写入或发送数据；调用 av_opt_find2、FUN_0003e99c、FUN_0003eaa4、av_log，使用字符串 "Value %f for parameter \'%s\' is not a valid …"，并访问全局量 LAB_0002817e，按多分支选择处理路径。
// 名称：av_opt_set_int
// 地址：0x280d8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_opt_set_int(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
              undefined4 param_5)

{
  char cVar1;
  undefined4 *puVar2;
  double *pdVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  int local_34 [2];

  puVar2 = (undefined4 *)av_opt_find2(param_1,param_2,0,0,param_5,local_34);
  if ((puVar2 == (undefined4 *)0x0) || (local_34[0] == 0)) {
    return 0xabafb008;
  }
  if ((puVar2[10] & 0x80) != 0) {
    return 0xffffffea;
  }
  iVar5 = puVar2[2];
  uVar4 = puVar2[3];
  pdVar3 = (double *)(local_34[0] + iVar5);
  if (uVar4 == 0) {
    dVar6 = (double)FUN_0003e99c(param_3,param_4);
    if (((dVar6 < -1.5) || (4294967295.5 < dVar6)) ||
       (cVar1 = FUN_0003eaa4(SUB84(dVar6 * 256.0,0),(int)((ulonglong)(dVar6 * 256.0) >> 0x20)),
       cVar1 != '\0')) {
      av_log(param_1,0x10,
             "Value %f for parameter \'%s\' is not a valid set of 32bit integer flags\n",*puVar2,
             dVar6,*puVar2);
      return 0xffffffde;
    }
switchD_00028158_caseD_1:
    *(undefined4 *)(local_34[0] + iVar5) = param_3;
    return 0;
  }
  dVar6 = (double)FUN_0003e99c(param_3,param_4);
  if ((*(double *)(puVar2 + 8) < dVar6) || (dVar6 < *(double *)(puVar2 + 6))) {
    av_log(param_1,0x10,"Value %f for parameter \'%s\' out of range [%g - %g]\n",*puVar2,dVar6,
           *puVar2);
    return 0xffffffde;
  }
  if (uVar4 < 7) {
    switch(uVar4) {
    case 1:
      goto switchD_00028158_caseD_1;
    case 2:
      goto switchD_00028158_caseD_2;
    case 3:
      *pdVar3 = dVar6;
      return 0;
    case 4:
      *(float *)pdVar3 = (float)dVar6;
      return 0;
    default:
      goto LAB_0002817e;
    case 6:
      *(int *)(local_34[0] + iVar5) = (int)(longlong)dVar6;
      *(float *)((int)pdVar3 + 4) = 1.4013e-45;
      return 0;
    }
  }
  if (uVar4 != 0x44555220) {
    if (uVar4 < 0x44555221) {
      if (uVar4 == 0x43484c41) goto switchD_00028158_caseD_2;
    }
    else if ((uVar4 == 0x50464d54) || (uVar4 == 0x53464d54)) goto switchD_00028158_caseD_1;
LAB_0002817e:
    return 0xffffffea;
  }
switchD_00028158_caseD_2:
  *(undefined4 *)(local_34[0] + iVar5) = param_3;
  *(float *)((int)pdVar3 + 4) = param_4;
  return 0;
}
